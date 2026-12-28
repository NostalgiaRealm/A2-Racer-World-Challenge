
/* ==== FUN_005750e0 @ 005750e0 ==== 
 * signature: undefined FUN_005750e0(void)
 * body: 005750e0-0057521d
 */

void __fastcall FUN_005750e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [52];
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 == 0) {
    puVar1 = (undefined4 *)(param_1 + 0x2c);
    puVar4 = (undefined4 *)(param_1 + 0x60);
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    puVar1 = (undefined4 *)FUN_00481fc0(local_34,param_1 + 0x2c);
    puVar4 = (undefined4 *)(param_1 + 0x60);
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    if (DAT_00658c8c != '\0') {
      iVar2 = *(int *)(param_1 + 0x18);
      FUN_004fa7b0(*(float *)(param_1 + 0x94) * *(float *)(iVar3 + 0x60) +
                   *(float *)(iVar3 + 0x68) * *(float *)(param_1 + 0x9c) +
                   *(float *)(iVar3 + 100) * *(float *)(param_1 + 0x98) + *(float *)(iVar2 + 0xa4),
                   *(float *)(iVar3 + 0x74) * *(float *)(param_1 + 0x9c) +
                   *(float *)(iVar3 + 0x70) * *(float *)(param_1 + 0x98) +
                   *(float *)(iVar3 + 0x6c) * *(float *)(param_1 + 0x94) + *(float *)(iVar2 + 0xa8),
                   *(float *)(iVar3 + 0x80) * *(float *)(param_1 + 0x9c) +
                   *(float *)(iVar3 + 0x7c) * *(float *)(param_1 + 0x98) +
                   *(float *)(iVar3 + 0x78) * *(float *)(param_1 + 0x94) + *(float *)(iVar2 + 0xac))
      ;
      *(undefined4 *)(param_1 + 0xa4) = local_40;
      *(undefined4 *)(param_1 + 0xa8) = local_3c;
      *(undefined4 *)(param_1 + 0xac) = local_38;
    }
  }
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x78);
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  return;
}


