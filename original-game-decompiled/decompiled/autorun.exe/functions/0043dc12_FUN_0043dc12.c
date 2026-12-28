
/* ==== FUN_0043dc12 @ 0043dc12 ==== 
 * signature: undefined __register FUN_0043dc12(int * param_1, int * param_2, undefined4 param_3)
 * body: 0043dc12-0043dc13
 */

void FUN_0043dc12(int *param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (param_2 == (int *)param_1[0x82]) goto LAB_0043dca6;
  uVar4 = 0;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_2 == (int *)0x0) goto LAB_0043dc7f;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_1 == param_2) {
LAB_0043dc5e:
    pcStack_18 = pcVar1;
    FUN_004052c8((undefined4 *)PTR_PTR_00449d14,(int *)&puStack_8);
    piVar3 = FUN_0040aa68((int *)&DAT_0040dac4,'\x01',puStack_8);
    FUN_004034b8(piVar3);
    param_3 = extraout_ECX_01;
    uVar4 = extraout_EDX_01;
    pcVar1 = pcStack_18;
  }
  else {
    piVar3 = FUN_0043a164(param_2);
    pcVar1 = pcStack_18;
    if (param_1 != piVar3) goto LAB_0043dc5e;
    param_3 = extraout_ECX;
    uVar4 = extraout_EDX;
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      cVar2 = FUN_00402f3c(param_2,extraout_EDX,extraout_ECX);
      param_3 = extraout_ECX_00;
      uVar4 = extraout_EDX_00;
      pcVar1 = pcStack_18;
      if (cVar2 == '\0') goto LAB_0043dc5e;
    }
  }
LAB_0043dc7f:
  pcStack_18 = pcVar1;
  param_1[0x82] = (int)param_2;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    if (*(char *)((int)param_1 + 0x216) != '\0') {
      FUN_0043dfcc(param_1);
      param_3 = extraout_ECX_02;
      uVar4 = extraout_EDX_02;
    }
    FUN_00402f3c(param_1,uVar4,param_3);
  }
LAB_0043dca6:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0043dcc3;
  pcStack_1c = (code *)0x43dcbb;
  FUN_004039e8((int *)&puStack_8);
  return;
}


