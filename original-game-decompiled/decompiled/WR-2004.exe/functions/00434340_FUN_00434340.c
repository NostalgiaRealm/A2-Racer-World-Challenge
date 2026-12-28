
/* ==== FUN_00434340 @ 00434340 ==== 
 * signature: undefined FUN_00434340(void)
 * body: 00434340-004344da
 */

void __thiscall FUN_00434340(int param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float *local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_b8;
  int local_b4;
  float local_b0 [8];
  int local_90 [4];
  float local_80 [16];
  float local_40 [16];
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0x14);
  do {
    local_90[iVar1] = *(int *)(*piVar2 + 0x9c);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0xc;
  } while (iVar1 < 4);
  local_cc = &local_c8;
  iVar1 = param_1 + 0x28;
  iVar3 = 0;
  local_b4 = param_1;
  do {
    local_b8 = *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x9c);
    FUN_0041f970(iVar1,(float *)((int)local_40 + iVar3));
    FUN_0041f970(iVar1 + 0x30,(float *)((int)local_80 + iVar3));
    *(float *)((int)local_b0 + iVar3) =
         *(float *)((int)local_40 + iVar3) - *(float *)((int)local_80 + iVar3);
    *(float *)((int)local_b0 + iVar3 + 4) =
         *(float *)((int)local_40 + iVar3 + 4) - *(float *)((int)local_80 + iVar3 + 4);
    *(float *)((int)local_b0 + iVar3 + 8) =
         *(float *)((int)local_40 + iVar3 + 8) - *(float *)((int)local_80 + iVar3 + 8);
    fVar4 = (float10)FUN_0041e7b0();
    *local_cc = (float)fVar4;
    iVar3 = iVar3 + 0x10;
    local_cc = local_cc + 1;
    iVar1 = iVar1 + 0x60;
  } while (iVar3 < 0x20);
  piVar2 = local_90 + 1;
  iVar1 = 0;
  local_cc = (float *)((local_c4 - local_c8) * *(float *)(local_b4 + 0xd4) * *param_2);
  do {
    local_c8 = (float)local_cc * *(float *)((int)local_b0 + iVar1);
    iVar3 = piVar2[-1];
    local_c4 = (float)local_cc * *(float *)((int)local_b0 + iVar1 + 4);
    local_c0 = (float)local_cc * *(float *)((int)local_b0 + iVar1 + 8);
    if (*(char *)(*piVar2 + 0x7c) < '\b') {
      FUN_00436320((int)local_80 + iVar1,&local_c8);
    }
    if (*(char *)(iVar3 + 0x7c) < '\b') {
      local_c4 = local_c4 * -1.0;
      local_c0 = local_c0 * -1.0;
      local_c8 = local_c8 * -1.0;
      FUN_00436320((int)local_40 + iVar1,&local_c8);
    }
    iVar1 = iVar1 + 0x10;
    local_cc = (float *)((float)local_cc * -1.0);
    piVar2 = piVar2 + 2;
  } while (iVar1 < 0x20);
  return;
}


