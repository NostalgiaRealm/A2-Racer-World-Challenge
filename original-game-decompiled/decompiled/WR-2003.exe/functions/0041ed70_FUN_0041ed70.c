
/* ==== FUN_0041ed70 @ 0041ed70 ==== 
 * signature: undefined FUN_0041ed70(void)
 * body: 0041ed70-0041ed97
 */

void __fastcall FUN_0041ed70(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 3;
  puVar1 = param_1;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar1 & 0x80000000;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


