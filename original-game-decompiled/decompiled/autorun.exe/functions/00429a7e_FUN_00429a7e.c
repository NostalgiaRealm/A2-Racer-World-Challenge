
/* ==== FUN_00429a7e @ 00429a7e ==== 
 * signature: undefined __register FUN_00429a7e(int * param_1, int param_2)
 * body: 00429a7e-00429ac0
 */

void FUN_00429a7e(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_0043a164(param_1);
  if ((piVar1 == (int *)0x0) || (param_1 == piVar1)) {
    uVar2 = FUN_004259c8((int)param_1,0xb043,*(undefined4 *)(param_2 + 4),
                         *(undefined4 *)(param_2 + 8));
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  else {
    FUN_00402f3c(piVar1,param_2,extraout_ECX);
  }
  return;
}


