
/* ==== FUN_004b1ea0 @ 004b1ea0 ==== 
 * signature: undefined FUN_004b1ea0(void)
 * body: 004b1ea0-004b1ff7
 */

void __fastcall FUN_004b1ea0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_8;
  
  iVar5 = param_1[0x11];
  if (*(char *)(iVar5 + 0x40) != '\0') {
    *(undefined1 *)(param_1 + 0xf) = 0;
    if ((char)param_1[7] != '\0') {
      iVar1 = 0;
      if (*(ushort *)(iVar5 + 8) != 0) {
        piVar4 = *(int **)(iVar5 + 4);
        do {
          if ((int *)*piVar4 == param_1) {
            FUN_0047b740(iVar1,1);
            break;
          }
          iVar1 = iVar1 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar1 < (int)(uint)*(ushort *)(iVar5 + 8));
      }
    }
    (**(code **)(*param_1 + 8))();
    if (param_1[0x15] != 0) {
      piVar4 = (int *)param_1[0x12];
      iVar5 = param_1[0x14];
      iStack_8 = 0;
      if (*(ushort *)(piVar4 + 2) != 0) {
        piVar2 = (int *)piVar4[1];
        do {
          if (*(int *)(param_1[0x15] + 0x10) == *(int *)(*piVar2 + 0x10)) goto LAB_004b1f33;
          iStack_8 = iStack_8 + 1;
          piVar2 = piVar2 + 1;
        } while (iStack_8 < (int)(uint)*(ushort *)(piVar4 + 2));
      }
      iStack_8 = -1;
LAB_004b1f33:
      iVar1 = *(int *)(piVar4[1] + iStack_8 * 4);
      iVar3 = *(ushort *)(iVar1 + 0x18) - 1;
      if (-1 < iVar3) {
        do {
          if (*(int **)(*(int *)(iVar1 + 0x14) + iVar3 * 4) == param_1) {
            FUN_0047b740(iVar3,1);
          }
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
      }
      if (*(short *)(*(int *)(piVar4[1] + iStack_8 * 4) + 0x18) == 0) {
        piVar4[6] = piVar4[6] + 1;
        (**(code **)(*piVar4 + 4))(iVar5,*(undefined4 *)(piVar4[1] + iStack_8 * 4));
        FUN_004b2950(iStack_8);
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
        FUN_0047bb80(param_1[0x16],(uint)*(ushort *)((int)param_1 + 0x5e) << 2);
        *(undefined2 *)(param_1 + 0x17) = 0;
        *(undefined2 *)((int)param_1 + 0x5e) = 0;
        param_1[0x16] = 0;
      }
    }
  }
  return;
}


