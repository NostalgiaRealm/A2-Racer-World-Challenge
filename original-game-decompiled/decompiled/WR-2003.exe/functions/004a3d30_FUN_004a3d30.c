
/* ==== FUN_004a3d30 @ 004a3d30 ==== 
 * signature: undefined FUN_004a3d30(void)
 * body: 004a3d30-004a3da2
 */

void FUN_004a3d30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(int *)(param_1 + 0x8c) = param_1;
  iVar1 = FUN_00423d90(0xbc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00490910();
  }
  *(undefined4 *)(param_1 + 0x94) = uVar2;
  (**(code **)(*(int *)(param_1 + 0x88) + 4))(param_1,param_2,param_3,param_4,0);
  *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x10) = 1;
  (*(code *)**(undefined4 **)(param_1 + 0x88))(param_3);
  if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x94))(1);
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  return;
}


