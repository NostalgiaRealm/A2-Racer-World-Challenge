
/* ==== FUN_004fd850 @ 004fd850 ==== 
 * signature: undefined FUN_004fd850(void)
 * body: 004fd850-004fd883
 */

undefined4 * __fastcall FUN_004fd850(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 0xc3) = 0;
  param_1[0xc5] = 0;
  param_1[0xc4] = 0xffffffff;
  puVar2 = param_1 + 199;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


