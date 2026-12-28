
/* ==== FUN_00496f00 @ 00496f00 ==== 
 * signature: undefined FUN_00496f00(void)
 * body: 00496f00-00497086
 */

void __thiscall FUN_00496f00(int param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  float10 extraout_ST0;
  
  iVar4 = *(int *)(param_1 + 0x84) + 1;
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(int *)(param_1 + 0x84) = iVar4;
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x84) = 1;
  }
  *(float *)(param_1 + 0x74) = param_2;
  *(float *)(param_1 + 0x70) = param_2 + *(float *)(param_1 + 0x70);
  if (DAT_00664d60 == 0) {
    iVar4 = FUN_00423d90(0x20);
    if (iVar4 == 0) {
      DAT_00664d60 = 0;
    }
    else {
      FUN_00477f50(s_<not_read_from_INI>_00640a4c);
      *(undefined1 *)(iVar4 + 4) = 1;
      *(undefined4 *)(iVar4 + 8) = 0x42700000;
      *(undefined4 *)(iVar4 + 0xc) = 0;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(iVar4 + 0x14) = 0xc11cf5c3;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0xbf800000;
      DAT_00664d60 = iVar4;
    }
    FUN_004825b0();
    uVar3 = FUN_00481f60();
    FUN_00490100(uVar3);
  }
  if (*(char *)(DAT_00664d60 + 0x18) == '\0') {
    iVar4 = __ftol();
    FUN_00426150((float)iVar4,(float)(extraout_ST0 - (float10)iVar4));
  }
  else {
    FUN_00426190(param_2);
  }
  *(undefined1 *)(param_1 + 0x78) = 0;
  for (uVar6 = (uint)*(ushort *)(param_1 + 0x6c); uVar6 != 0; uVar6 = uVar6 - 1) {
    FUN_00433620();
    puVar5 = *(undefined4 **)(param_1 + 0x68);
    puVar1 = puVar5 + *(ushort *)(param_1 + 0x6c);
    puVar2 = puVar5;
    while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
      *puVar5 = *puVar2;
      puVar5 = puVar5 + 1;
    }
    *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + -1;
  }
  return;
}


