
/* ==== FUN_0040c920 @ 0040c920 ==== 
 * signature: undefined FUN_0040c920(void)
 * body: 0040c920-0040caa9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0040c920(undefined4 *param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x41a00000;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_00608a4c;
  if (DAT_0062ac70 != '\0') {
    FUN_00475d20(&DAT_0062b508);
    FUN_00475d20(s_marker_ini_0062c3ec);
    puVar5 = local_8;
    puVar4 = &param_2;
    puVar3 = local_4;
    thunk_FUN_00480530(puVar3,puVar4,puVar5);
    FUN_004804f0(puVar3,puVar4,puVar5);
    FUN_00475e70();
    FUN_00475e70();
    thunk_FUN_00480530();
    if (DAT_006560b8 == 0) {
      iVar1 = FUN_00479a60(0x20);
      if (iVar1 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    FUN_004766f0(local_4);
    FUN_00477bd0(s_SCALE_0062c5c8);
    fVar2 = (float10)FUN_00478ca0(s_MIN_DIST_0062c5bc,0x41200000);
    DAT_0062ac54 = (float)fVar2;
    fVar2 = (float10)FUN_00478ca0(s_MIN_SCALE_0062c5b0,0x3d4ccccd);
    DAT_0062ac58 = (float)fVar2;
    fVar2 = (float10)FUN_00478ca0(s_NO_SCALE_0062c5a4,0);
    _DAT_0062ac5c = (float)fVar2;
    fVar2 = (float10)FUN_00478ca0(s_NEAR_DIST_0062c598,0x42c80000);
    DAT_0062ac60 = (float)fVar2;
    fVar2 = (float10)FUN_00478ca0(s_NEAR_SCALE_0062c58c,0x3da3d70a);
    DAT_0062ac64 = (float)fVar2;
    fVar2 = (float10)FUN_00478ca0(s_FAR_DIST_0062c580,0x447a0000);
    DAT_0062ac68 = (float)fVar2;
    fVar2 = (float10)FUN_00478ca0(s_FAR_SCALE_0062c574,0x3f000000);
    DAT_0062ac6c = (float)fVar2;
    DAT_0062ac70 = '\0';
    FUN_00475e70();
  }
  return param_1;
}


