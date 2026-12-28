
/* ==== FUN_0045dbb0 @ 0045dbb0 ==== 
 * signature: undefined FUN_0045dbb0(void)
 * body: 0045dbb0-0045dcb7
 */

void __thiscall FUN_0045dbb0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float10 fVar4;
  
  uVar2 = param_2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  do {
    while( true ) {
      while (iVar1 = *(int *)(param_1 + 0x24), iVar1 == 0) {
        if (*(short *)(param_1 + 0x1c) == 0) {
          return;
        }
        FUN_0045db20(uVar2);
      }
      if (*(ushort *)(param_1 + 0x1c) == 0) {
        if (*(int *)(param_1 + 0x20) == 0) {
          piVar3 = *(int **)(param_1 + 0x24);
        }
        else {
          fVar4 = (float10)FUN_0045ddb0(uVar2,*(undefined1 *)(*(int *)(param_1 + 0x24) + 0xc),0);
          *(float *)(param_1 + 0x28) = (float)fVar4;
          if (*(int *)(param_1 + 8) != 0) {
            FUN_005668b0((float)fVar4,1);
          }
          if (*(char *)(*(int *)(param_1 + 0x20) + 0xd) == '\0') {
            return;
          }
          piVar3 = *(int **)(param_1 + 0x24);
          if ((char)piVar3[3] != '\0') {
            return;
          }
        }
        *(undefined4 *)(param_1 + 0x20) = 0;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xc))();
          if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
          }
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
        return;
      }
      if (*(char *)(iVar1 + 0xd) == '\0') break;
LAB_0045dbd5:
      FUN_0045db20(uVar2);
    }
    if ((*(char *)(iVar1 + 0xe) == '\0') || (param_2 = 1, *(ushort *)(param_1 + 0x1c) < 4)) {
      param_2 = 0;
    }
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_0045dbd5;
    fVar4 = (float10)FUN_0045ddb0(uVar2,0,param_2);
    *(float *)(param_1 + 0x28) = (float)fVar4;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_005668b0((float)fVar4,1);
    }
    if (*(char *)(*(int *)(param_1 + 0x20) + 0xd) == '\0') {
      return;
    }
    FUN_0045db20(uVar2);
  } while( true );
}


