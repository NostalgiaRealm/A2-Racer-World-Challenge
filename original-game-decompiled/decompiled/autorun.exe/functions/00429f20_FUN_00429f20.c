
/* ==== FUN_00429f20 @ 00429f20 ==== 
 * signature: undefined __register FUN_00429f20(int * param_1, int param_2)
 * body: 00429f20-00429f54
 */

void FUN_00429f20(int *param_1,int param_2)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar1;
  
  FUN_004262f0(param_1,param_2);
  uVar1 = extraout_var;
  if ((PTR_DAT_00449da4[9] != '\0') && (*(int *)(param_2 + 4) == 0)) {
    FUN_004280ac((int)param_1);
    uVar1 = extraout_var_00;
  }
  FUN_00427ac4((int)param_1,CONCAT22(uVar1,0xb03d));
  return;
}


