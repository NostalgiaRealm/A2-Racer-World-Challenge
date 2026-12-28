
/* ==== FUN_004222dc @ 004222dc ==== 
 * signature: undefined __register FUN_004222dc(int param_1, int * param_2)
 * body: 004222dc-00422304
 */

void FUN_004222dc(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_00422100(param_1,(int)param_2);
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_00420190);
  if ((char)uVar1 != '\0') {
    *(int *)(param_1 + 0x38) = param_2[0xe];
  }
  return;
}


