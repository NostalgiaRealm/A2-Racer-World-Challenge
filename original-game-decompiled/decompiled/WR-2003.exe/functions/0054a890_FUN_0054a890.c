
/* ==== FUN_0054a890 @ 0054a890 ==== 
 * signature: undefined FUN_0054a890(void)
 * body: 0054a890-0054a8f4
 */

void __fastcall FUN_0054a890(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061cba0;
  iVar2 = param_1[9];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 10) * 0x14;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x14) {
    FUN_004780a0();
    FUN_004780a0();
  }
  FUN_0047bb80(param_1[9],(uint)*(ushort *)((int)param_1 + 0x2a) * 0x14);
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[9] = 0;
  return;
}


