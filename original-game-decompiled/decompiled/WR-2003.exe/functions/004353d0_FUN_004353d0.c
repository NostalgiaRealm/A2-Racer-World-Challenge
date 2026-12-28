
/* ==== FUN_004353d0 @ 004353d0 ==== 
 * signature: undefined FUN_004353d0(void)
 * body: 004353d0-0043540a
 */

undefined4 * __fastcall FUN_004353d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[4] = 0x49742400;
  param_1[5] = 0x49742400;
  param_1[6] = 0x49742400;
  param_1[8] = 0x49742400;
  param_1[1] = 0x3f800000;
  param_1[3] = 0x3f800000;
  *param_1 = 0x3f4ccccd;
  param_1[2] = 0x3f4ccccd;
  return param_1;
}


