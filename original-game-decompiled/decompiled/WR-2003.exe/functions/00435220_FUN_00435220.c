
/* ==== FUN_00435220 @ 00435220 ==== 
 * signature: undefined FUN_00435220(void)
 * body: 00435220-004353cd
 */

void __thiscall FUN_00435220(int param_1,float *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float *local_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b4;
  float local_b0 [8];
  int local_90 [4];
  float local_80 [16];
  float local_40 [16];
  
  piVar2 = local_90;
  piVar1 = (int *)(param_1 + 0x14);
  iVar3 = 4;
  do {
    *piVar2 = *(int *)(*piVar1 + 0x9c);
    piVar1 = piVar1 + 0xc;
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_cc = &local_c4;
  iVar3 = param_1 + 0x28;
  iVar4 = 0;
  do {
    local_b4 = *(undefined4 *)(*(int *)(iVar3 + 0x1c) + 0x9c);
    FUN_0041fff0(iVar3,(float *)((int)local_40 + iVar4));
    FUN_0041fff0(iVar3 + 0x30,(float *)((int)local_80 + iVar4));
    *(float *)((int)local_b0 + iVar4) =
         *(float *)((int)local_40 + iVar4) - *(float *)((int)local_80 + iVar4);
    *(float *)((int)local_b0 + iVar4 + 4) =
         *(float *)((int)local_40 + iVar4 + 4) - *(float *)((int)local_80 + iVar4 + 4);
    *(float *)((int)local_b0 + iVar4 + 8) =
         *(float *)((int)local_40 + iVar4 + 8) - *(float *)((int)local_80 + iVar4 + 8);
    fVar5 = (float10)FUN_0041ee20();
    *local_cc = (float)fVar5;
    iVar4 = iVar4 + 0x10;
    local_cc = local_cc + 1;
    iVar3 = iVar3 + 0x60;
  } while (iVar4 < 0x20);
  piVar1 = local_90 + 1;
  iVar3 = 0;
  local_cc = (float *)((local_c0 - local_c4) * *(float *)(param_1 + 0xd4) * *param_2);
  do {
    local_c4 = (float)local_cc * *(float *)((int)local_b0 + iVar3);
    iVar4 = piVar1[-1];
    local_c0 = (float)local_cc * *(float *)((int)local_b0 + iVar3 + 4);
    local_bc = (float)local_cc * *(float *)((int)local_b0 + iVar3 + 8);
    if (*(int *)(*piVar1 + 0x7c) * 0x1000000 < 0x8000000) {
      FUN_004372d0((int)local_80 + iVar3,&local_c4);
    }
    if (*(int *)(iVar4 + 0x7c) * 0x1000000 < 0x8000000) {
      local_c0 = local_c0 * -1.0;
      local_bc = local_bc * -1.0;
      local_c4 = local_c4 * -1.0;
      FUN_004372d0((int)local_40 + iVar3,&local_c4);
    }
    iVar3 = iVar3 + 0x10;
    local_cc = (float *)((float)local_cc * -1.0);
    piVar1 = piVar1 + 2;
  } while (iVar3 < 0x20);
  return;
}


