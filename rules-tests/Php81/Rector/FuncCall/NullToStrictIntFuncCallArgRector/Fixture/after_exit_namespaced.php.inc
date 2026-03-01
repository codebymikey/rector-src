<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

exit();

echo 'some statement';

function run2()
{
    preg_split('#t#', 'the subject', null);
}

?>
-----
<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

exit();

echo 'some statement';

function run2()
{
    preg_split('#t#', 'the subject', -1);
}

?>
