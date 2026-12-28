
/* ==== FUN_00545e30 @ 00545e30 ==== 
 * signature: undefined FUN_00545e30(void)
 * body: 00545e30-00545eb6
 */

void __thiscall FUN_00545e30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x40) != 0) {
    do {
      FUN_0048a400(*(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar2 * 4),
                   *(undefined4 *)(*(int *)(param_2 + 8) + 0xc));
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x40));
  }
  piVar3 = *(int **)(param_1 + 0x3c);
  piVar1 = piVar3 + *(ushort *)(param_1 + 0x40);
  for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      FUN_00401960();
    }
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x3c),(uint)*(ushort *)(param_1 + 0x42) << 2);
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}


