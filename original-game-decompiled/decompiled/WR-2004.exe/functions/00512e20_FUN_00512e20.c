
/* ==== FUN_00512e20 @ 00512e20 ==== 
 * signature: undefined FUN_00512e20(void)
 * body: 00512e20-00512e78
 */

void __fastcall FUN_00512e20(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_DedicatedObject_0062bfc4);
  iVar1 = FUN_0049b400(&local_4);
  FUN_00475e70();
  iVar2 = 0;
  if (*(short *)(param_1 + 0x34) != 0) {
    do {
      FUN_00512730(iVar1 + 0x68);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34));
  }
  return;
}


