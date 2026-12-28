
/* ==== FUN_00494970 @ 00494970 ==== 
 * signature: undefined FUN_00494970(void)
 * body: 00494970-00494aeb
 */

void __thiscall FUN_00494970(int param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 extraout_ST0;
  
  iVar5 = *(int *)(param_1 + 0x84) + 1;
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(int *)(param_1 + 0x84) = iVar5;
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x84) = 1;
  }
  *(float *)(param_1 + 0x74) = param_2;
  *(float *)(param_1 + 0x70) = param_2 + *(float *)(param_1 + 0x70);
  if (DAT_0065681c == 0) {
    iVar5 = thunk_FUN_00479a60(0x20);
    if (iVar5 == 0) {
      DAT_0065681c = 0;
    }
    else {
      FUN_00475d20(s_<not_read_from_INI>_00632734);
      *(undefined1 *)(iVar5 + 4) = 1;
      *(undefined4 *)(iVar5 + 8) = 0x42700000;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 0xc11cf5c3;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0xbf800000;
      DAT_0065681c = iVar5;
    }
    FUN_00480530();
    uVar3 = FUN_0047ff00();
    FUN_0048de60(uVar3);
  }
  if (*(char *)(DAT_0065681c + 0x18) == '\0') {
    iVar5 = __ftol();
    FUN_004258e0((float)iVar5,(float)(extraout_ST0 - (float10)iVar5));
  }
  else {
    FUN_00425920(param_2);
  }
  *(undefined1 *)(param_1 + 0x78) = 0;
  for (uVar4 = (uint)*(ushort *)(param_1 + 0x6c); uVar4 != 0; uVar4 = uVar4 - 1) {
    FUN_004327e0();
    puVar6 = *(undefined4 **)(param_1 + 0x68);
    puVar1 = puVar6 + *(ushort *)(param_1 + 0x6c);
    puVar2 = puVar6;
    while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
      *puVar6 = *puVar2;
      puVar6 = puVar6 + 1;
    }
    *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + -1;
  }
  return;
}


