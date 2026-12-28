
/* ==== FUN_0041ed20 @ 0041ed20 ==== 
 * signature: undefined FUN_0041ed20(void)
 * body: 0041ed20-0041ed3c
 */

void __fastcall FUN_0041ed20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[10] = 0x3f800000;
  return;
}


