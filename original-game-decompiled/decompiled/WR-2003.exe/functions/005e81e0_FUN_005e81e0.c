
/* ==== FUN_005e81e0 @ 005e81e0 ==== 
 * signature: undefined FUN_005e81e0(void)
 * body: 005e81e0-005e84c1
 */

undefined4 FUN_005e81e0(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  undefined4 local_a8;
  int local_a4;
  float *local_a0;
  float local_9c;
  float local_98;
  float local_94 [2];
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_68;
  float local_64;
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [8];
  undefined1 local_50 [48];
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  local_a8 = 0x80;
  local_a4 = 0;
  local_a0 = (float *)FUN_00423d90(0x200);
  FUN_00420560(param_1,&local_a8);
  FUN_00401000(local_50,0x10,3,FUN_0042d8d0);
  FUN_0041f3b0();
  local_64 = 0.0;
  local_68 = 0.0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  iVar2 = local_a4;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    FUN_005e80c0(local_a0[iVar2]);
  }
  fVar1 = SQRT(local_68);
  if (local_64 <= fVar1 * fVar1 * fVar1 * 1e-09) {
    FUN_004203d0(*local_a0,&local_8c,&local_9c);
    iVar2 = local_a4;
    while (iVar2 = iVar2 + -1, 0 < iVar2) {
      FUN_004203d0(local_a0[iVar2],local_60,local_10);
      FUN_0041f040(local_60);
      FUN_0041f070(local_10);
    }
    FUN_0041edc0(&local_8c,&local_9c,0x3f000000);
    fVar1 = SQRT((local_8c - local_9c) * (local_8c - local_9c) +
                 (local_88 - local_98) * (local_88 - local_98) +
                 (local_84 - local_94[0]) * (local_84 - local_94[0])) * 0.5;
    fVar1 = fVar1 * fVar1 * 0.5;
    *param_3 = fVar1;
    param_3[1] = fVar1;
    param_3[2] = fVar1;
    if ((local_a0 != &local_9c) && (local_a0 != (float *)0x0)) {
      FUN_00423dd0(local_a0);
    }
    return 0;
  }
  FUN_0041f3b0();
  FUN_00438620(&local_78,1.0 / local_64);
  local_18 = local_84;
  *param_2 = local_8c;
  local_1c = local_88;
  param_2[1] = local_88;
  local_20 = local_8c;
  param_2[2] = local_84;
  local_14 = local_80;
  FUN_005e8100(&local_a8,0,1,2,local_50,local_60,local_7c,&local_9c);
  FUN_005e8100(&local_a8,1,2,0,local_50,local_5c,local_7c,&local_98);
  FUN_005e8100(&local_a8,2,0,1,local_50,local_58,local_7c,local_94);
  *param_3 = SQRT(local_94[0] * local_94[0] + local_98 * local_98);
  param_3[1] = SQRT(local_94[0] * local_94[0] + local_9c * local_9c);
  param_3[2] = SQRT(local_98 * local_98 + local_9c * local_9c);
  FUN_005e84d0();
  return 1;
}


