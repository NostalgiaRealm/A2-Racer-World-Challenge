
/* ==== FUN_0042d8e0 @ 0042d8e0 ==== 
 * signature: undefined FUN_0042d8e0(void)
 * body: 0042d8e0-0042d929;0042d92b-0042da54
 */

void __thiscall FUN_0042d8e0(int param_1,uint *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  float local_b9c;
  float local_b98;
  undefined **local_b94;
  float local_b90;
  float local_b8c;
  undefined4 local_b80;
  undefined4 local_b7c;
  undefined4 local_b78;
  undefined1 local_b70 [16];
  undefined4 local_b60;
  undefined4 local_b5c;
  float local_b58;
  undefined1 local_b50 [1448];
  undefined1 local_5a8 [1448];
  
  iVar3 = 0x15;
  do {
    FUN_0042d8d0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0042d860(param_3);
  local_b9c = (float)param_4[2];
  iVar3 = 0x15;
  do {
    FUN_0042d8d0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0042d860(local_b9c);
  puVar2 = (undefined4 *)((*param_2 & 0xffff) * 0x10 + *param_4);
  local_b94 = &PTR_FUN_00615290;
  local_b80 = 0;
  local_b7c = 0;
  local_b78 = 0;
  local_b5c = puVar2[1];
  local_b9c = (float)puVar2[2];
  local_b60 = *puVar2;
  local_b58 = local_b9c;
  FUN_004215f0(param_2,param_4[1],local_b70);
  FUN_0041ee80();
  local_b90 = *(float *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0x10);
  local_b8c = 1.0 / local_b90;
  fVar1 = *(float *)(iVar3 + 0x50);
  local_b98 = fVar1 * 0.5 + DAT_00663910;
  local_b9c = fVar1 + *(float *)(iVar3 + 0x54);
  iVar3 = FUN_004417e0(*(float *)(&DAT_00663918 + (*(uint *)(iVar3 + 0x14) >> 0x16 & 0xff) * 4) +
                       fVar1,local_b98,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24),local_5a8,local_b50,&local_b9c,param_1 + 0x2c
                      );
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x20;
  }
  return;
}


