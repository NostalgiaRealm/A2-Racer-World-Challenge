
/* ==== FUN_005c5640 @ 005c5640 ==== 
 * signature: undefined FUN_005c5640(void)
 * body: 005c5640-005c575a
 */

void __thiscall FUN_005c5640(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined1 *puStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined1 *puStack_98;
  undefined1 local_80 [52];
  undefined1 auStack_4c [76];
  
  if (*(char *)(param_1 + 0x26c) != '\0') {
    iVar2 = *(int *)(param_2 + 0x14);
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    uVar1 = *(undefined2 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x164);
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x168);
    *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x16c);
    piStack_a0 = *(int **)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x170);
    puStack_98 = local_80;
    uStack_9c = 2;
    puStack_a4 = (undefined1 *)0x5c56a6;
    (**(code **)(*piStack_a0 + 0x30))();
    piStack_ac = *(int **)(param_1 + 0x28);
    puStack_a4 = auStack_4c;
    uStack_a8 = 3;
    iStack_b0 = 0x5c56b6;
    (**(code **)(*piStack_ac + 0x30))();
    piStack_b8 = *(int **)(param_1 + 0x28);
    iStack_b0 = param_1 + 0x180;
    uStack_b4 = 2;
    iStack_bc = 0x5c56c8;
    (**(code **)(*piStack_b8 + 0x2c))();
    iStack_bc = param_1 + 0x1c0;
    uVar5 = 3;
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),3);
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),1,param_1 + 0x200);
    iVar4 = FUN_005d04b0(uVar1,uVar3,iVar2,uVar5,*(undefined4 *)(param_1 + 0x178),
                         *(undefined4 *)(param_1 + 0x17c));
    if (iVar4 != 0) {
      FUN_005c7af0(6,uVar1,0,0,0,0,iVar4,iVar2 != 0,0);
    }
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),2,&iStack_bc);
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),3,&stack0xffffff78);
  }
  return;
}


