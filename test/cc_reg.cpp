// BOOST_CC_REG must be usable in a function declaration on every target and must expand to
// nothing where the platform has a single calling convention (ARM64, ARM64EC).
#include <boost/config.hpp>
#include <boost/config_ex.hpp>

#define CC_REG_TEST_STRINGIZE_( x ) #x
#define CC_REG_TEST_STRINGIZE( x ) CC_REG_TEST_STRINGIZE_( x )

#if defined( _MSC_VER ) && ( defined( _M_ARM64EC ) || defined( _M_ARM64 ) || defined( _M_ARM ) )
static_assert( sizeof( CC_REG_TEST_STRINGIZE( BOOST_CC_REG ) ) == 1, "BOOST_CC_REG must expand to nothing here" );
#endif

int BOOST_CC_REG add( int const a, int const b ) noexcept { return a + b; }

int main() { return add( 1, 2 ) == 3 ? 0 : 1; }
