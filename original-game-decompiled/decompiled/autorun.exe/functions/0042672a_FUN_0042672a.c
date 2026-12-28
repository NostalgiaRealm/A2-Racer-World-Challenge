
/* ==== FUN_0042672a @ 0042672a ==== 
 * signature: undefined __register FUN_0042672a(int * param_1, int * param_2)
 * body: 0042672a-0042672b
 */

void FUN_0042672a(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_0042f4d8);
  if ((char)uVar1 == '\0') {
    FUN_0040f820(param_1,param_2);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x4c))();
    FUN_0042fdcc(param_2,uVar1);
    FUN_0042fe7c(param_2,(uint *)param_1[0x1c]);
    FUN_00424a2c((int)param_1,(int *)&puStack_8);
    FUN_0042fd0c(param_2,puStack_8);
    FUN_0042ff98(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)((int)param_1 + 0x47)));
    (**(code **)(*param_2 + 0x34))();
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004267cc;
  pcStack_1c = (code *)0x4267c4;
  FUN_004039e8((int *)&puStack_8);
  return;
}


