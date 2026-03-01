<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class CaseInsensitiveFunctionName
{
    public function run(string $subject)
    {
        return preg_SpliT('#t#', $subject, null);
    }
}

?>
-----
<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class CaseInsensitiveFunctionName
{
    public function run(string $subject)
    {
        return preg_SpliT('#t#', $subject, -1);
    }
}

?>
