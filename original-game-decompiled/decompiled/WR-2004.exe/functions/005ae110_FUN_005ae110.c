
/* ==== FUN_005ae110 @ 005ae110 ==== 
 * signature: undefined FUN_005ae110(void)
 * body: 005ae110-005ae17f
 */

void __fastcall FUN_005ae110(undefined4 param_1)

{
  uint uVar1;
  
  DAT_006584cc = thunk_FUN_00479a60(0x400,param_1);
  uVar1 = 0;
  do {
    *(uint *)(DAT_006584cc + uVar1 * 4) = (uint)SQRT((float)((uVar1 | 0x3f80) << 0x10)) & 0x7fffff;
    *(uint *)(DAT_006584cc + 0x200 + uVar1 * 4) =
         (uint)SQRT((float)((uVar1 | 0x4000) << 0x10)) & 0x7fffff;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x80);
  return;
}


