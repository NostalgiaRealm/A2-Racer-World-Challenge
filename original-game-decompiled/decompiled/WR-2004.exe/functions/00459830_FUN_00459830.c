
/* ==== FUN_00459830 @ 00459830 ==== 
 * signature: undefined FUN_00459830(void)
 * body: 00459830-004598cb
 */

uint __thiscall FUN_00459830(int param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  
  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = 0;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      bVar4 = *param_2;
      if (bVar4 != 0) {
        do {
          param_2 = param_2 + 1;
          if ((0x40 < bVar4) && (bVar4 < 0x5b)) {
            bVar4 = bVar4 + 0x20;
          }
          uVar3 = uVar3 * 0x21 + (uint)bVar4;
          bVar4 = *param_2;
        } while (bVar4 != 0);
        return uVar3 % *(uint *)(param_1 + 8);
      }
      goto LAB_004598c1;
    }
    if (iVar2 == 2) {
      bVar4 = *param_2;
      if (bVar4 != 0) {
        do {
          param_2 = param_2 + 1;
          if (bVar4 == 0x2f) {
            bVar4 = 0x5c;
          }
          uVar3 = uVar3 * 0x21 + (uint)bVar4;
          bVar4 = *param_2;
        } while (bVar4 != 0);
        return uVar3 % *(uint *)(param_1 + 8);
      }
      goto LAB_004598c1;
    }
  }
  bVar4 = *param_2;
  while (bVar4 != 0) {
    uVar3 = uVar3 * 0x21 + (int)(char)bVar4;
    pbVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    bVar4 = *pbVar1;
  }
LAB_004598c1:
  return uVar3 % *(uint *)(param_1 + 8);
}


