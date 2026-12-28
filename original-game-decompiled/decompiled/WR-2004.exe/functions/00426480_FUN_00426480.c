
/* ==== FUN_00426480 @ 00426480 ==== 
 * signature: undefined FUN_00426480(void)
 * body: 00426480-004264d5
 */

void __thiscall FUN_00426480(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[2] = param_2;
  param_1[4] = 0xffffffff;
  param_1[3] = 0xffffffff;
  *param_1 = &PTR_FUN_00609180;
  puVar1 = param_1 + 6;
  iVar2 = 2;
  do {
    *puVar1 = &PTR_FUN_00609168;
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = &PTR_FUN_00609150;
  param_1[5] = param_1[5] & 0xcfc000ff | 0xfc00000;
  param_1[0x17] = 0;
  param_1[1] = 0xffff;
  return;
}


