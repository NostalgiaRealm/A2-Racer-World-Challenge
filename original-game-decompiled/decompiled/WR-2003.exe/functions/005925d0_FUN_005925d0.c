
/* ==== FUN_005925d0 @ 005925d0 ==== 
 * signature: undefined FUN_005925d0(void)
 * body: 005925d0-005926dc
 */

void __thiscall FUN_005925d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  FUN_0056d1c0(param_2);
  if (*(uint *)(iVar1 + 4) < 0x4010000) {
    FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&param_2,1);
    iVar2 = 0;
    if (0 < param_2) {
      do {
        FUN_005be4a0(*(undefined4 *)(iVar1 + 0x48),local_10,1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
  }
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),param_1 + 0x100,1);
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&local_c,3);
  *(undefined4 *)(param_1 + 0x104) = local_c;
  *(undefined4 *)(param_1 + 0x108) = local_8;
  *(undefined4 *)(param_1 + 0x10c) = local_4;
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&local_c,3);
  *(undefined4 *)(param_1 + 0x110) = local_c;
  *(undefined4 *)(param_1 + 0x114) = local_8;
  *(undefined4 *)(param_1 + 0x118) = local_4;
  FUN_00592170(iVar1);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 300,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x130,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x134,4);
  return;
}


