<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class SkipConstantIntParamType
{
    public function run($limit)
    {
        $limit = 2;
        return preg_split('#t#', 'the subject', $limit);
    }
}
