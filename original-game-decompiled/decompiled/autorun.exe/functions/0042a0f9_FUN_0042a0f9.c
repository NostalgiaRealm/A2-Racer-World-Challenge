
/* ==== FUN_0042a0f9 @ 0042a0f9 ==== 
 * signature: undefined __register FUN_0042a0f9(int * param_1)
 * body: 0042a0f9-0042a0fb
 */

void FUN_0042a0f9(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_00426290(param_1);
  bVar1 = FUN_0042adf8((int)param_1);
  uVar3 = extraout_var;
  if (bVar1) {
    uVar4 = 0;
    uVar2 = FUN_00416718(param_1[0x16]);
    FUN_004259c8((int)param_1,0x30,uVar2,uVar4);
    uVar3 = extraout_var_00;
  }
  FUN_00427ac4((int)param_1,CONCAT22(uVar3,0xb008));
  return;
}


