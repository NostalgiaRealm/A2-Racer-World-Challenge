
/* ==== FUN_0045f5a0 @ 0045f5a0 ==== 
 * signature: undefined FUN_0045f5a0(void)
 * body: 0045f5a0-0045f6cb
 */

void __thiscall FUN_0045f5a0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  uVar3 = param_2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  do {
    while( true ) {
      while (iVar1 = *(int *)(param_1 + 0x24), iVar1 == 0) {
        if (*(short *)(param_1 + 0x1c) == 0) {
          return;
        }
        FUN_0045f4f0(uVar3);
      }
      if (*(ushort *)(param_1 + 0x1c) == 0) {
        if (*(int *)(param_1 + 0x20) == 0) {
          *(undefined4 *)(param_1 + 0x20) = 0;
          if (*(int **)(param_1 + 0x24) == (int *)0x0) {
            return;
          }
          (**(code **)(**(int **)(param_1 + 0x24) + 0xc))();
          if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
          }
        }
        else {
          fVar4 = (float10)FUN_0045f790(uVar3,*(undefined1 *)(*(int *)(param_1 + 0x24) + 0xc),0);
          *(float *)(param_1 + 0x28) = (float)fVar4;
          if (*(int *)(param_1 + 8) != 0) {
            FUN_0056bf90((float)fVar4,1);
          }
          if (*(char *)(*(int *)(param_1 + 0x20) + 0xd) == '\0') {
            return;
          }
          piVar2 = *(int **)(param_1 + 0x24);
          if ((char)piVar2[3] != '\0') {
            return;
          }
          *(undefined4 *)(param_1 + 0x20) = 0;
          if (piVar2 == (int *)0x0) {
            return;
          }
          (**(code **)(*piVar2 + 0xc))();
          if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
            *(undefined4 *)(param_1 + 0x24) = 0;
            return;
          }
        }
        *(undefined4 *)(param_1 + 0x24) = 0;
        return;
      }
      if (*(char *)(iVar1 + 0xd) == '\0') break;
LAB_0045f5c4:
      FUN_0045f4f0(uVar3);
    }
    if ((*(char *)(iVar1 + 0xe) == '\0') || (param_2 = 1, *(ushort *)(param_1 + 0x1c) < 4)) {
      param_2 = 0;
    }
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_0045f5c4;
    fVar4 = (float10)FUN_0045f790(uVar3,0,param_2);
    *(float *)(param_1 + 0x28) = (float)fVar4;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0056bf90((float)fVar4,1);
    }
    if (*(char *)(*(int *)(param_1 + 0x20) + 0xd) == '\0') {
      return;
    }
    FUN_0045f4f0(uVar3);
  } while( true );
}


