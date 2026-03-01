<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class SkipIntParamType
{
    /**
     * @param string $subject
     */
    public function run($subject)
    {
        preg_split('#a#', $subject);
    }
}
