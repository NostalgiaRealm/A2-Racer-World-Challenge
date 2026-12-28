
/* ==== FUN_005edf70 @ 005edf70 ==== 
 * signature: undefined FUN_005edf70(void)
 * body: 005edf70-005ee252
 */

void FUN_005edf70(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_24 [4];
  float local_20;
  undefined4 uStack_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  DAT_00667ea0 = DAT_00667700;
  DAT_00667700 = 0;
  if (param_1 != 0) {
    local_18 = FUN_005de850(param_1);
    if (DAT_00667760 == local_18) {
      DAT_006675d0 = DAT_00667758;
      DAT_00667ef0 = DAT_00667758;
    }
    if ((DAT_00667724 == 0) || (DAT_00667dac - 1U <= DAT_00667e98 + DAT_00667724)) {
      if (0 < DAT_006675d0) {
        uStack_1c = 0;
        local_20 = (float)(1 - DAT_00667db8);
        FUN_005efe50(param_1,param_2,&local_10);
        FUN_00424060();
      }
    }
    else {
      DAT_00667e98 = DAT_00667dac - 1U;
      FUN_005597d0(local_24);
      puVar2 = (undefined4 *)FUN_006134b1();
      uStack_1c = 0;
      local_20 = (float)(1 - DAT_00667db8);
      iVar4 = (DAT_00668050 - DAT_00668058) + DAT_006684b0;
      DAT_006680c8 = DAT_006680c8 + 1;
      FUN_005efe50(param_1,param_2,&local_10);
      if (param_2 == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)(param_2 + 0x4c);
      }
      FUN_00424060(s_At__02d__02d__02d____2_5g_CPU_se_0065c8d4,puVar2[2],puVar2[1],*puVar2,
                   (double)local_20,DAT_00667dac + -1,iVar4,DAT_00667d9c,DAT_00667da0,
                   DAT_00667da4 + 1,local_18,DAT_00667db4,local_10,local_c,uVar3);
    }
    if (0x7fffffff < DAT_00667e38) {
      DAT_00667e38 = 0;
      for (iVar4 = DAT_00667d68; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0));
          iVar4 = *(int *)(iVar4 + 0x30)) {
        *(uint *)(iVar4 + 0x48) = DAT_00667e38;
      }
    }
    if (0x7fffffff < DAT_00667e3c) {
      DAT_00667e3c = 0;
      for (piVar1 = DAT_00667d90; (piVar1 != (int *)0x0 && (*piVar1 != 0)); piVar1 = (int *)*piVar1)
      {
        piVar1[4] = DAT_00667e3c;
      }
    }
    DAT_00667dc8 = local_18;
    DAT_00667700 = DAT_00667ea0;
    return;
  }
  FUN_005597d0(local_24);
  FUN_006134b1();
  local_18 = 1 - DAT_00667db8;
  uStack_14 = 0;
  FUN_00424060();
  return;
}


