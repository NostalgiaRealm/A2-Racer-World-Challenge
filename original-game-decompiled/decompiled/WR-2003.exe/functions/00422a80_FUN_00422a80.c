
/* ==== FUN_00422a80 @ 00422a80 ==== 
 * signature: undefined FUN_00422a80(void)
 * body: 00422a80-00422aed
 */

void __thiscall FUN_00422a80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0xc);
  if (((iVar2 < 0) || ((int)(uint)*(ushort *)(param_1 + 0x2a) <= iVar2)) ||
     (*(int *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) != param_2)) {
    iVar2 = *(int *)(param_2 + 0x10);
  }
  *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + -1;
  if (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x2a)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x2a) * 4);
    *(int *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) = iVar1;
    if (*(uint *)(iVar1 + 0xc) == (uint)*(ushort *)(param_1 + 0x2a)) {
      *(int *)(iVar1 + 0xc) = iVar2;
    }
    else {
      *(int *)(iVar1 + 0x10) = iVar2;
    }
  }
  if (*(int *)(param_2 + 0xc) == iVar2) {
    *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
    return;
  }
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  return;
}


