
/* ==== FUN_004af2b0 @ 004af2b0 ==== 
 * signature: undefined FUN_004af2b0(void)
 * body: 004af2b0-004af3f9
 */

void __fastcall FUN_004af2b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_8;
  
  iVar5 = param_1[0x11];
  if (*(char *)(iVar5 + 0x40) != '\0') {
    *(undefined1 *)(param_1 + 0xf) = 0;
    if ((char)param_1[7] != '\0') {
      iVar1 = 0;
      if (*(ushort *)(iVar5 + 8) != 0) {
        piVar2 = *(int **)(iVar5 + 4);
        do {
          if ((int *)*piVar2 == param_1) {
            FUN_004ddb20(iVar1,1);
            break;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar1 < (int)(uint)*(ushort *)(iVar5 + 8));
      }
    }
    (**(code **)(*param_1 + 8))();
    if (param_1[0x15] != 0) {
      iVar5 = param_1[0x14];
      piVar2 = (int *)param_1[0x12];
      iStack_8 = 0;
      if (*(ushort *)(piVar2 + 2) != 0) {
        piVar3 = (int *)piVar2[1];
        do {
          if (*(int *)(param_1[0x15] + 0x10) == *(int *)(*piVar3 + 0x10)) goto LAB_004af33f;
          iStack_8 = iStack_8 + 1;
          piVar3 = piVar3 + 1;
        } while (iStack_8 < (int)(uint)*(ushort *)(piVar2 + 2));
      }
      iStack_8 = -1;
LAB_004af33f:
      iVar1 = *(int *)(piVar2[1] + iStack_8 * 4);
      iVar4 = *(ushort *)(iVar1 + 0x18) - 1;
      if (-1 < iVar4) {
        do {
          if (*(int **)(*(int *)(iVar1 + 0x14) + iVar4 * 4) == param_1) {
            FUN_004ddb20(iVar4,1);
          }
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      if (*(short *)(*(int *)(piVar2[1] + iStack_8 * 4) + 0x18) == 0) {
        piVar2[6] = piVar2[6] + 1;
        (**(code **)(*piVar2 + 4))(iVar5,*(undefined4 *)(piVar2[1] + iStack_8 * 4));
        FUN_004afc30(iStack_8);
      }
      param_1[0x15] = 0;
      if ((short)param_1[0x17] != 0) {
        iVar5 = 0;
        if ((short)param_1[0x17] != 0) {
          do {
            (**(code **)(*(int *)param_1[0x13] + 0xc))(*(undefined4 *)(param_1[0x16] + iVar5 * 4));
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x17));
        }
        FUN_00479a20(param_1[0x16],(uint)*(ushort *)((int)param_1 + 0x5e) << 2);
        *(undefined2 *)(param_1 + 0x17) = 0;
        *(undefined2 *)((int)param_1 + 0x5e) = 0;
        param_1[0x16] = 0;
      }
    }
  }
  return;
}


