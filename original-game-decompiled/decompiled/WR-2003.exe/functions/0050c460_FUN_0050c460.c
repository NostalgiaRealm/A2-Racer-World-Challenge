
/* ==== FUN_0050c460 @ 0050c460 ==== 
 * signature: undefined FUN_0050c460(void)
 * body: 0050c460-0050c4f1
 */

void __fastcall FUN_0050c460(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0061ab9c;
  FUN_0047bb80(param_1[0x2b7],(uint)*(ushort *)((int)param_1 + 0xae2) << 2);
  *(undefined2 *)(param_1 + 0x2b8) = 0;
  *(undefined2 *)((int)param_1 + 0xae2) = 0;
  param_1[0x2b7] = 0;
  iVar1 = 0x11;
  do {
    FUN_0050d710();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x18;
  do {
    FUN_0050cb20();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 6;
  do {
    FUN_0050d600();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


