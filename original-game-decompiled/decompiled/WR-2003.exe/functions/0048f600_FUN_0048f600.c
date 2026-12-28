
/* ==== FUN_0048f600 @ 0048f600 ==== 
 * signature: undefined FUN_0048f600(void)
 * body: 0048f600-0048f683
 */

void __fastcall FUN_0048f600(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0xd;
  puVar1 = param_1;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    iVar2 = iVar2 + -1;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
  } while (iVar2 != 0);
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  return;
}


