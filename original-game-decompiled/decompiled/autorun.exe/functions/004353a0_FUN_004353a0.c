
/* ==== FUN_004353a0 @ 004353a0 ==== 
 * signature: undefined __register FUN_004353a0(int * param_1, int * param_2)
 * body: 004353a0-00435417
 */

void FUN_004353a0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_0042f4d8);
  if ((char)uVar1 == '\0') {
    FUN_0040f820(param_1,param_2);
  }
  else {
    FUN_0042fdcc(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)((int)param_1 + 0x2d)));
    FUN_0042fe24(param_2,param_1[0x12]);
    FUN_0042fe7c(param_2,(uint *)param_1[0x13]);
    FUN_0042fee4(param_2,param_1[0xd]);
    FUN_0042fd0c(param_2,(uint *)param_1[9]);
    FUN_0042ff98(param_2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x32)));
    (**(code **)(*param_2 + 0x34))();
  }
  return;
}


