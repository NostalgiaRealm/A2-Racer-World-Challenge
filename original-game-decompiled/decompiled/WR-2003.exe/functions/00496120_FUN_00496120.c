
/* ==== FUN_00496120 @ 00496120 ==== 
 * signature: undefined FUN_00496120(void)
 * body: 00496120-004961e2
 */

void __fastcall FUN_00496120(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x79) = 1;
  if (iVar3 != 0) {
    FUN_00425af0();
    FUN_00423dd0(iVar3);
  }
  iVar3 = 0;
  if (*(short *)(param_1 + 0x44) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x40) + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_0048f7a0();
        FUN_00423dd0(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x44));
  }
  FUN_004fbdc0(0);
  iVar3 = 0;
  if (*(short *)(param_1 + 0x58) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x54) + iVar3 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x58));
  }
  iVar3 = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  if (*(short *)(param_1 + 0x1c) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x18) + iVar3 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x1c));
  }
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  return;
}


