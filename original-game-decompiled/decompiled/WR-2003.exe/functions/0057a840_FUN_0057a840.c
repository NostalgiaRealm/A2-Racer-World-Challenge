
/* ==== FUN_0057a840 @ 0057a840 ==== 
 * signature: undefined FUN_0057a840(void)
 * body: 0057a840-0057a97d
 */

void __fastcall FUN_0057a840(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [52];
  
  puVar1 = (undefined4 *)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x2c);
    puVar4 = puVar1;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    puVar2 = (undefined4 *)FUN_00484050(local_34,param_1 + 0x2c);
    puVar4 = puVar1;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    if (DAT_0066733c != '\0') {
      iVar3 = *(int *)(param_1 + 0x18);
      FUN_0040e7d0(*(float *)(param_1 + 0x94) * *(float *)(iVar3 + 0x60) +
                   *(float *)(iVar3 + 0x68) * *(float *)(param_1 + 0x9c) +
                   *(float *)(iVar3 + 100) * *(float *)(param_1 + 0x98) + *(float *)(iVar3 + 0xa4),
                   *(float *)(iVar3 + 0x74) * *(float *)(param_1 + 0x9c) +
                   *(float *)(iVar3 + 0x70) * *(float *)(param_1 + 0x98) +
                   *(float *)(iVar3 + 0x6c) * *(float *)(param_1 + 0x94) + *(float *)(iVar3 + 0xa8),
                   *(float *)(iVar3 + 0x80) * *(float *)(param_1 + 0x9c) +
                   *(float *)(iVar3 + 0x7c) * *(float *)(param_1 + 0x98) +
                   *(float *)(iVar3 + 0x78) * *(float *)(param_1 + 0x94) + *(float *)(iVar3 + 0xac))
      ;
      *(undefined4 *)(param_1 + 0xa4) = local_40;
      *(undefined4 *)(param_1 + 0xa8) = local_3c;
      *(undefined4 *)(param_1 + 0xac) = local_38;
    }
  }
  *(undefined4 *)(param_1 + 300) = *puVar1;
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x78);
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  return;
}


