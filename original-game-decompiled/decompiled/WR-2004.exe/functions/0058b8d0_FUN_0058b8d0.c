
/* ==== FUN_0058b8d0 @ 0058b8d0 ==== 
 * signature: undefined FUN_0058b8d0(void)
 * body: 0058b8d0-0058b9dc
 */

void __thiscall FUN_0058b8d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  FUN_00567b00(param_2);
  if (*(uint *)(iVar1 + 4) < 0x4010000) {
    FUN_004bf640(*(undefined4 *)(iVar1 + 0x48),&param_2,1);
    iVar2 = 0;
    if (0 < param_2) {
      do {
        FUN_005b3210(*(undefined4 *)(iVar1 + 0x48),local_10,1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
  }
  FUN_004bf640(*(undefined4 *)(iVar1 + 0x48),param_1 + 0x100,1);
  FUN_004bf640(*(undefined4 *)(iVar1 + 0x48),&local_c,3);
  *(undefined4 *)(param_1 + 0x104) = local_c;
  *(undefined4 *)(param_1 + 0x108) = local_8;
  *(undefined4 *)(param_1 + 0x10c) = local_4;
  FUN_004bf640(*(undefined4 *)(iVar1 + 0x48),&local_c,3);
  *(undefined4 *)(param_1 + 0x110) = local_c;
  *(undefined4 *)(param_1 + 0x114) = local_8;
  *(undefined4 *)(param_1 + 0x118) = local_4;
  FUN_00571890(iVar1);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 300,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x130,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x134,4);
  return;
}


