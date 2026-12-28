
/* ==== FUN_00502f40 @ 00502f40 ==== 
 * signature: undefined FUN_00502f40(void)
 * body: 00502f40-00502f70
 */

undefined4 * __fastcall FUN_00502f40(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0xffffffff;
    puVar1[1] = param_1 + 0x22;
    puVar1[3] = FUN_00502f20;
    *puVar1 = &PTR_FUN_0060ea90;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


