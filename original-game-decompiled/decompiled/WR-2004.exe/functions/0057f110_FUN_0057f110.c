
/* ==== FUN_0057f110 @ 0057f110 ==== 
 * signature: undefined FUN_0057f110(void)
 * body: 0057f110-0057f22f
 */

void __fastcall FUN_0057f110(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  
  if ((*(byte *)(param_1 + 0x35) & 1) != 0) {
    fVar1 = (float)param_1[0x21];
    fVar2 = (float)param_1[0x22];
    fVar3 = (float)param_1[0x23];
    (**(code **)(*param_1 + 0x94))();
    param_1[7] = (int)(((float)param_1[0x21] + (float)param_1[7]) - fVar1);
    param_1[8] = (int)(((float)param_1[0x22] + (float)param_1[8]) - fVar2);
    param_1[9] = (int)(((float)param_1[0x23] + (float)param_1[9]) - fVar3);
    return;
  }
  bVar5 = false;
  uVar7 = 0;
  if (param_1[0x3c] != 0) {
    do {
      iVar4 = *(int *)(param_1[0x3a] + uVar7 * 4);
      if (((iVar4 != 0) && (bVar6 = (byte)*(undefined2 *)(iVar4 + 0xd4), (bVar6 >> 6 & 1) != 0)) &&
         ((-1 < (char)bVar6 || ((*(byte *)(iVar4 + 0x15) & 1) != 0)))) {
        if (bVar5) {
          FUN_005afac0((int *)(iVar4 + 0x1c));
        }
        else {
          param_1[7] = *(int *)(iVar4 + 0x1c);
          param_1[8] = *(int *)(iVar4 + 0x20);
          param_1[9] = *(int *)(iVar4 + 0x24);
          bVar5 = true;
          param_1[10] = *(int *)(iVar4 + 0x28);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[0x3c]);
    if (bVar5) {
      *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) | 1;
      return;
    }
  }
  *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) & 0xfe;
  return;
}


