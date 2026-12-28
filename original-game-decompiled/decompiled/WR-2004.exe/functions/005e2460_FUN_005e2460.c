
/* ==== FUN_005e2460 @ 005e2460 ==== 
 * signature: undefined FUN_005e2460(void)
 * body: 005e2460-005e2750
 */

void FUN_005e2460(int param_1,int param_2)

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
  DAT_006597e8 = DAT_00659048;
  DAT_00659048 = 0;
  if (param_1 != 0) {
    local_18 = FUN_005d2ec0(param_1);
    if (DAT_006590a8 == local_18) {
      DAT_00658f18 = DAT_006590a0;
      DAT_00659838 = DAT_006590a0;
    }
    if ((DAT_0065906c == 0) || (DAT_006596f4 - 1U <= DAT_006597e0 + DAT_0065906c)) {
      if (0 < DAT_00658f18) {
        uStack_1c = 0;
        local_20 = (float)(1 - DAT_00659700);
        FUN_005e4320(param_1,param_2,&local_10);
        FUN_004238b0();
      }
    }
    else {
      DAT_006597e0 = DAT_006596f4 - 1U;
      FUN_00553c80(local_24);
      puVar2 = (undefined4 *)FUN_00606d61();
      uStack_1c = 0;
      local_20 = (float)(1 - DAT_00659700);
      iVar4 = (DAT_00659998 - DAT_006599a0) + DAT_00659df8;
      DAT_00659a10 = DAT_00659a10 + 1;
      FUN_005e4320(param_1,param_2,&local_10);
      if (param_2 == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)(param_2 + 0x4c);
      }
      FUN_004238b0(s_At__02d__02d__02d____2_5g_CPU_se_0064e2f8,puVar2[2],puVar2[1],*puVar2,
                   (double)local_20,DAT_006596f4 + -1,iVar4,DAT_006596e4,DAT_006596e8,
                   DAT_006596ec + 1,local_18,DAT_006596fc,local_10,local_c,uVar3);
    }
    if (0x7fffffff < DAT_00659780) {
      DAT_00659780 = 0;
      iVar4 = DAT_006596b0;
      while ((iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0))) {
        *(uint *)(iVar4 + 0x48) = DAT_00659780;
        iVar4 = *(int *)(iVar4 + 0x30);
      }
    }
    if (0x7fffffff < DAT_00659784) {
      DAT_00659784 = 0;
      piVar1 = DAT_006596d8;
      while ((piVar1 != (int *)0x0 && ((int *)*piVar1 != (int *)0x0))) {
        piVar1[4] = DAT_00659784;
        piVar1 = (int *)*piVar1;
      }
    }
    DAT_00659710 = local_18;
    DAT_00659048 = DAT_006597e8;
    return;
  }
  FUN_00553c80(local_24);
  FUN_00606d61();
  local_18 = 1 - DAT_00659700;
  uStack_14 = 0;
  FUN_004238b0();
  return;
}


