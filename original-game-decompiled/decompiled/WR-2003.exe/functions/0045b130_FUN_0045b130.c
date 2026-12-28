
/* ==== FUN_0045b130 @ 0045b130 ==== 
 * signature: undefined FUN_0045b130(void)
 * body: 0045b130-0045b1ef
 */

uint __thiscall FUN_0045b130(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      bVar3 = *param_2;
      pbVar4 = param_2;
      if (bVar3 != 0) {
        do {
          pbVar4 = pbVar4 + 1;
          if ((0x40 < bVar3) && (bVar3 < 0x5b)) {
            bVar3 = bVar3 + 0x20;
          }
          param_2 = (byte *)(uint)bVar3;
          uVar2 = (int)param_2 + uVar2 * 0x21;
          bVar3 = *pbVar4;
        } while (bVar3 != 0);
        return uVar2 % *(uint *)(param_1 + 8);
      }
      goto LAB_0045b1e5;
    }
    if (iVar1 == 2) {
      bVar3 = *param_2;
      pbVar4 = param_2;
      if (bVar3 != 0) {
        do {
          pbVar4 = pbVar4 + 1;
          param_2 = (byte *)(uint)bVar3;
          if (bVar3 == 0x2f) {
            param_2 = (byte *)0x5c;
          }
          uVar2 = (int)param_2 + uVar2 * 0x21;
          bVar3 = *pbVar4;
        } while (bVar3 != 0);
        return uVar2 % *(uint *)(param_1 + 8);
      }
      goto LAB_0045b1e5;
    }
  }
  bVar3 = *param_2;
  while (bVar3 != 0) {
    uVar2 = uVar2 * 0x21 + (int)(char)bVar3;
    pbVar4 = param_2 + 1;
    param_2 = param_2 + 1;
    bVar3 = *pbVar4;
  }
LAB_0045b1e5:
  return uVar2 % *(uint *)(param_1 + 8);
}


