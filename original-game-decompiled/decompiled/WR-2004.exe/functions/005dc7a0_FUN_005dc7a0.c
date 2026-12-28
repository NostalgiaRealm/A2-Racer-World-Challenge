
/* ==== FUN_005dc7a0 @ 005dc7a0 ==== 
 * signature: undefined FUN_005dc7a0(void)
 * body: 005dc7a0-005dca88
 */

undefined4 FUN_005dc7a0(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 *local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80 [2];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_68;
  float local_64;
  undefined1 local_60 [48];
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_98 = 0x80;
  local_94 = 0;
  local_90 = (undefined4 *)thunk_FUN_00479a60(0x200);
  FUN_0041fed0(param_1,&local_98);
  FUN_00401000(local_60,0x10,3,FUN_005af350);
  FUN_0041ed20();
  local_64 = 0.0;
  local_68 = 0.0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  iVar2 = local_94;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    FUN_005dc680(local_90[iVar2]);
  }
  fVar1 = SQRT(local_68);
  if (local_64 <= fVar1 * fVar1 * fVar1 * 1e-09) {
    FUN_0041fd30(*local_90,&local_a8,&local_88);
    iVar2 = local_94;
    while (iVar2 = iVar2 + -1, 0 < iVar2) {
      FUN_0041fd30(local_90[iVar2],local_10,local_20);
      FUN_0041e9c0(local_10);
      FUN_0041e9f0(local_20);
    }
    FUN_0041e760(&local_a8,&local_88,0x3f000000);
    fVar1 = SQRT((local_a8 - local_88) * (local_a8 - local_88) +
                 (local_a4 - local_84) * (local_a4 - local_84) +
                 (local_a0 - local_80[0]) * (local_a0 - local_80[0])) * 0.5;
    fVar1 = fVar1 * fVar1 * 0.5;
    *param_3 = fVar1;
    param_3[1] = fVar1;
    param_3[2] = fVar1;
    if ((local_90 != &local_8c) && (local_90 != (undefined4 *)0x0)) {
      thunk_FUN_00479b20(local_90);
    }
    return 0;
  }
  FUN_0041ed20();
  FUN_00437590(&local_78,1.0 / local_64);
  local_28 = local_a0;
  *param_2 = local_a8;
  local_2c = local_a4;
  param_2[1] = local_a4;
  local_30 = local_a8;
  param_2[2] = local_a0;
  local_24 = local_9c;
  FUN_005dc6b0(&local_98,0,1,2,local_60,&local_88,&local_8c,&local_a8);
  FUN_005dc6b0(&local_98,1,2,0,local_60,&local_84,&local_8c,&local_a4);
  FUN_005dc6b0(&local_98,2,0,1,local_60,local_80,&local_8c,&local_a0);
  *param_3 = SQRT(local_a0 * local_a0 + local_a4 * local_a4);
  param_3[1] = SQRT(local_a0 * local_a0 + local_a8 * local_a8);
  param_3[2] = SQRT(local_a4 * local_a4 + local_a8 * local_a8);
  FUN_005dca90();
  return 1;
}


