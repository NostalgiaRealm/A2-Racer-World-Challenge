
/* ==== FUN_004344d0 @ 004344d0 ==== 
 * signature: undefined FUN_004344d0(void)
 * body: 004344d0-00434658
 */

undefined4 * __thiscall FUN_004344d0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  *param_1 = &PTR_FUN_00615554;
  FUN_004267b0(0);
  *param_1 = &PTR_FUN_00615530;
  param_1[0x1b] = *param_3;
  puVar1 = (undefined4 *)param_3[1];
  param_1[5] = *puVar1;
  param_1[0xe] = param_1;
  FUN_00401000(local_40,0x10,3,FUN_0042d8d0);
  FUN_00433840(local_40);
  FUN_00434660();
  FUN_004225f0(puVar1 + 1,local_50);
  FUN_00420280(local_50);
  FUN_0041fff0(param_1 + 6,param_1 + 10);
  FUN_00433170(param_1 + 3);
  puVar1 = (undefined4 *)param_3[2];
  param_1[0x11] = *puVar1;
  param_1[0x1a] = param_1;
  FUN_00401000(local_40,0x10,3,FUN_0042d8d0);
  FUN_00433840(local_40);
  FUN_00434660();
  FUN_004225f0(puVar1 + 1,local_50);
  FUN_00420280(local_50);
  FUN_0041fff0(param_1 + 0x12,param_1 + 0x16);
  FUN_00433170(param_1 + 0xf);
  pbVar2 = *(byte **)(param_1[5] + 0x98);
  pbVar3 = *(byte **)(param_1[0x11] + 0x98);
  if ((*pbVar2 & 0xc) == 0) {
    if (*(ushort *)(param_1 + 1) <= *(ushort *)((int)param_1 + 6)) {
      FUN_00429870();
    }
    *(byte **)(param_1[2] + (uint)*(ushort *)((int)param_1 + 6) * 4) = pbVar2;
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  if (((*pbVar3 & 0xc) == 0) && (pbVar3 != pbVar2)) {
    if (*(ushort *)(param_1 + 1) <= *(ushort *)((int)param_1 + 6)) {
      FUN_00429870();
    }
    *(byte **)(param_1[2] + (uint)*(ushort *)((int)param_1 + 6) * 4) = pbVar3;
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  FUN_0042a770(param_1);
  return param_1;
}


