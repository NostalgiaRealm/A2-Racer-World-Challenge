
/* ==== FUN_00434e04 @ 00434e04 ==== 
 * signature: undefined __register FUN_00434e04(int * param_1, int param_2)
 * body: 00434e04-00434e70
 */

void FUN_00434e04(int *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_1[0x14] != 0)) {
    iVar1 = FUN_00434bc8((int)param_1);
    if (param_2 < iVar1) goto LAB_00434e2a;
  }
  FUN_00432410((undefined4 *)PTR_PTR_00449bb4);
LAB_00434e2a:
  iVar1 = FUN_0040f19c((undefined4 *)param_1[0x14],param_2);
  FUN_0040f08c((int *)param_1[0x14],param_2);
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x78) = 0;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  if (param_1[10] != 0) {
    FUN_00433194(param_1);
  }
  iVar1 = FUN_00434bc8((int)param_1);
  (**(code **)(*param_1 + 0x38))(param_1,iVar1 == 0);
  return;
}


