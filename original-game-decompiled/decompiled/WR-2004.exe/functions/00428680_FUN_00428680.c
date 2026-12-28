
/* ==== FUN_00428680 @ 00428680 ==== 
 * signature: undefined FUN_00428680(void)
 * body: 00428680-0042874d
 */

void __thiscall FUN_00428680(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_2 + 4) != 0xffff) {
    FUN_004304a0(param_2);
    *(undefined4 *)(param_2 + 4) = 0xffff;
  }
  if (*(int *)(param_2 + 0x74) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x74) + 0x78) = *(undefined4 *)(param_2 + 0x78);
  }
  if (*(int *)(param_2 + 0x78) == 0) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x74);
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x78) + 0x74) = *(undefined4 *)(param_2 + 0x74);
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x20) + 0xc) = *(undefined4 *)(param_2 + 0x24);
  }
  if (*(int *)(param_2 + 0x24) == 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x20) = *(undefined4 *)(param_2 + 0x20);
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x24) + 8) = *(undefined4 *)(param_2 + 0x20);
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x3c) + 0xc) = *(undefined4 *)(param_2 + 0x40);
  }
  if (*(int *)(param_2 + 0x40) == 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x44) + 0x20) = *(undefined4 *)(param_2 + 0x3c);
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 8) = *(undefined4 *)(param_2 + 0x3c);
  }
  iVar1 = *(ushort *)(param_1 + 0xe) - 1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar1 * 4);
    while (*piVar2 != param_2) {
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -1;
      if (iVar1 < 0) {
        return;
      }
    }
    if (-1 < iVar1) {
      *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + -1;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0xe) * 4);
    }
  }
  return;
}


