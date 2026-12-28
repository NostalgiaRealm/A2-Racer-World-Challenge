
/* ==== FUN_004ff050 @ 004ff050 ==== 
 * signature: undefined FUN_004ff050(void)
 * body: 004ff050-004ff093
 */

void __thiscall FUN_004ff050(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_004fec20(param_2);
  piVar1 = (int *)(param_1 + 0x28);
  FUN_004fe340(piVar1,1,4,param_2);
  if (0 < *piVar1) {
    uVar2 = FUN_00423d90(*piVar1);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    FUN_004fe340(uVar2,1,*piVar1,param_2);
  }
  return;
}


