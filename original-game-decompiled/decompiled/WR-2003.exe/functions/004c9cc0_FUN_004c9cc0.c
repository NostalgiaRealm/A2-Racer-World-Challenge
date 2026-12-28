
/* ==== FUN_004c9cc0 @ 004c9cc0 ==== 
 * signature: undefined FUN_004c9cc0(void)
 * body: 004c9cc0-004c9d55
 */

void __thiscall FUN_004c9cc0(int param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(float *)(param_1 + 0x10c) != param_2) {
    *(float *)(param_1 + 0x10c) = param_2;
    uVar4 = DAT_00666fc0;
    uVar3 = DAT_00666fbc;
    iVar1 = *(int *)(param_1 + 0xec);
    if (0.0 < param_2) {
      puVar2 = *(undefined4 **)(iVar1 + 0x1c);
      uVar3 = puVar2[1];
      uVar4 = puVar2[2];
      *(undefined4 *)(iVar1 + 0xc) = *puVar2;
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
      *(undefined4 *)(iVar1 + 0x14) = uVar4;
      *(float *)(iVar1 + 0x18) = SQRT(param_2);
      return;
    }
    *(undefined4 *)(iVar1 + 0xc) = DAT_00666fb8;
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    *(undefined4 *)(iVar1 + 0x14) = uVar4;
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}


