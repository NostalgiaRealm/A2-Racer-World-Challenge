
/* ==== FUN_0042952d @ 0042952d ==== 
 * signature: undefined __register FUN_0042952d(int * param_1, char param_2, undefined4 param_3)
 * body: 0042952d-0042952f
 */

void FUN_0042952d(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *piStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  piStack_8 = (int *)0x0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 != (char)param_1[0x51]) &&
     (*(char *)(param_1 + 0x51) = param_2, (*(byte *)(param_1 + 8) & 0x10) == 0)) {
    FUN_00422950((int)param_1,param_2,param_3);
    if (param_2 == '\0') {
      FUN_00402d60((int *)param_1[0x50]);
      param_1[0x50] = 0;
      FUN_00405320(param_1 + 0x52);
    }
    else {
      uVar2 = extraout_ECX;
      if (param_1[0x50] == 0) {
        iVar1 = FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',extraout_ECX);
        param_1[0x50] = iVar1;
        uVar2 = extraout_ECX_00;
      }
      FUN_00402f3c(param_1,&piStack_8,uVar2);
      FUN_00405338(param_1 + 0x52,piStack_8);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004295de;
  pcStack_18 = (code *)0x4295d6;
  FUN_00405320((int *)&piStack_8);
  return;
}


