
/* ==== FUN_00597150 @ 00597150 ==== 
 * signature: undefined FUN_00597150(void)
 * body: 00597150-00597372
 */

void __thiscall FUN_00597150(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  char acStack_c [12];
  
  local_1c = param_1;
  FUN_0059c530(param_1);
  FUN_005b5b60(param_2);
  FUN_00592170(param_2);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 0x3c,4);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))((int *)(param_1 + 0x40),4);
  iVar3 = *(int *)(param_1 + 0x40);
  iVar2 = FUN_00423d90(iVar3 * 0x4c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (-1 < iVar3 + -1) {
    do {
      FUN_0042d8d0();
      FUN_0045ab20();
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(int *)(param_1 + 0x44) = iVar2;
  if (0x4000000 < *(uint *)(param_2 + 4)) {
    FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&stack0xffffffd0,1);
    FUN_005ba820(&stack0xffffffd0);
  }
  if (*(uint *)(param_2 + 4) < 0x401000d) {
    acStack_c[0] = '\x01';
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(acStack_c,1);
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x44) + iVar3;
      FUN_005b5b60(param_2);
      FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&uStack_28,3);
      *(undefined4 *)(iVar2 + 0x24) = uStack_28;
      *(undefined4 *)(iVar2 + 0x28) = uStack_24;
      *(undefined4 *)(iVar2 + 0x2c) = uStack_20;
      FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),iVar2 + 0x30,1);
      FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&local_1c,3);
      *(int *)(iVar2 + 0x34) = local_1c;
      *(undefined4 *)(iVar2 + 0x38) = uStack_18;
      *(undefined4 *)(iVar2 + 0x3c) = uStack_14;
      FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),iVar2 + 0x40,1);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))((ushort *)(iVar2 + 0x48),2);
      if (acStack_c[0] == '\0') {
        *(undefined4 *)(iVar2 + 0x44) = 0;
      }
      else {
        uVar4 = FUN_00423d90((uint)*(ushort *)(iVar2 + 0x48) << 3);
        uVar5 = 0;
        *(undefined4 *)(iVar2 + 0x44) = uVar4;
        if (*(short *)(iVar2 + 0x48) != 0) {
          do {
            iVar1 = *(int *)(iVar2 + 0x44) + uVar5 * 8;
            (**(code **)(**(int **)(param_2 + 0x48) + 8))(iVar1,2);
            (**(code **)(**(int **)(param_2 + 0x48) + 8))(iVar1 + 4,4);
            uVar5 = uVar5 + 1;
            param_1 = unaff_EBX;
          } while (uVar5 < *(ushort *)(iVar2 + 0x48));
        }
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x4c;
    } while (uVar6 < *(uint *)(param_1 + 0x40));
  }
  if (*(int *)(param_2 + 4) == 0x4010009) {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffcb,1);
  }
  return;
}


