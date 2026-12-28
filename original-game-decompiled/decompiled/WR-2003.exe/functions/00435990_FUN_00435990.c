
/* ==== FUN_00435990 @ 00435990 ==== 
 * signature: undefined FUN_00435990(void)
 * body: 00435990-004359b8
 */

undefined4 * __fastcall FUN_00435990(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_004342e0();
  puVar2 = param_1;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = param_1;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[9] = 0x4e6e6b28;
  return param_1;
}


