<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class NamedArgument
{
    public function run($limit)
    {
        preg_split(limit: $limit, subject: 'subject', pattern: '#a#');
    }
}

?>
-----
<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class NamedArgument
{
    public function run($limit)
    {
        preg_split(limit: (int) $limit, subject: 'subject', pattern: '#a#');
    }
}

?>
