
/* ==== FUN_0041e700 @ 0041e700 ==== 
 * signature: undefined FUN_0041e700(void)
 * body: 0041e700-0041e731
 */

void __fastcall FUN_0041e700(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 3;
  puVar1 = param_1;
  do {
    puVar1 = puVar1 + 1;
    *(undefined2 *)puVar1 = 0;
    *puVar1 = *puVar1 & 0x8000ffff;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


