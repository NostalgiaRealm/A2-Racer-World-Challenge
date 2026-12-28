
/* ==== FUN_00517ca0 @ 00517ca0 ==== 
 * signature: undefined FUN_00517ca0(void)
 * body: 00517ca0-00517cf8
 */

void __fastcall FUN_00517ca0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_DedicatedObject_0063a03c);
  iVar1 = FUN_0049db10(&local_4);
  FUN_004780a0();
  iVar2 = 0;
  if (*(short *)(param_1 + 0x34) != 0) {
    do {
      FUN_005175a0(iVar1 + 0x68);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34));
  }
  return;
}


