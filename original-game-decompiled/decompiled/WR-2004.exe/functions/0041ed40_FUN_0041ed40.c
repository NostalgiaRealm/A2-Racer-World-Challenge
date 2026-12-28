
/* ==== FUN_0041ed40 @ 0041ed40 ==== 
 * signature: undefined FUN_0041ed40(void)
 * body: 0041ed40-0041ed5c
 */

void __fastcall FUN_0041ed40(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[10] = 0x3f800000;
  return;
}


