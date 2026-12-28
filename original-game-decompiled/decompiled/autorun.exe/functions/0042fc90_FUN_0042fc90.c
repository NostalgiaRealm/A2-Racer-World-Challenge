
/* ==== FUN_0042fc90 @ 0042fc90 ==== 
 * signature: undefined __register FUN_0042fc90(int * param_1, int * param_2)
 * body: 0042fc90-0042fd09
 */

void FUN_0042fc90(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined2 extraout_var;
  undefined4 extraout_EDX_01;
  
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_0042f4d8);
  if ((char)uVar1 == '\0') {
    FUN_0040f820(param_1,param_2);
  }
  else {
    FUN_0042fd0c(param_2,(uint *)param_1[0x15]);
    FUN_0042fd74(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_1[0x16]));
    FUN_0042fdcc(param_2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x59)));
    FUN_0042fe24(param_2,param_1[0x17]);
    FUN_0042fe7c(param_2,(uint *)param_1[0x18]);
    FUN_0042fee4(param_2,param_1[0x19]);
    FUN_0042ff3c(param_2,CONCAT22(extraout_var,(short)param_1[0x1a]));
    FUN_0042ff98(param_2,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x6a)));
  }
  return;
}


