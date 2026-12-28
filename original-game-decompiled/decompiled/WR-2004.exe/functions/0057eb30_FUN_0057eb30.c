
/* ==== FUN_0057eb30 @ 0057eb30 ==== 
 * signature: undefined FUN_0057eb30(void)
 * body: 0057eb30-0057ed71
 */

void __thiscall FUN_0057eb30(int *param_1,float param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  byte bVar3;
  int *piVar4;
  uint uVar5;
  undefined1 local_10 [4];
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (((char)param_3 != '\0') && (param_2 != -1.0)) {
    for (piVar1 = param_1 + 0x2f; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      piVar4 = (int *)FUN_005b00d0(local_10);
      piVar4 = (int *)*piVar4;
      FUN_0041b310();
      if ((piVar4 != (int *)0x0) && (piVar4[4] != 0)) {
        (**(code **)(*piVar4 + 0x30))(param_2);
      }
    }
    for (piVar1 = (int *)param_1[4]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xd]) {
      (**(code **)(*piVar1 + 0x34))(param_2);
    }
  }
  (**(code **)(*param_1 + 0x94))();
  bVar2 = false;
  if ((*(byte *)(param_1 + 0x35) & 1) == 0) {
    uVar5 = 0;
    if (param_1[0x3c] == 0) goto LAB_0057ed64;
    do {
      piVar1 = *(int **)(param_1[0x3a] + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        if ((*(byte *)(param_1 + 0x35) >> 2 & 1) == 0) {
          (**(code **)(*piVar1 + 0x60))(param_2,param_3);
        }
        bVar3 = (byte)(short)piVar1[0x35];
        if (((bVar3 >> 6 & 1) != 0) &&
           ((-1 < (char)bVar3 || ((*(byte *)((int)piVar1 + 0x15) & 1) != 0)))) {
          if (bVar2) {
            FUN_005afac0(piVar1 + 7);
          }
          else {
            param_1[7] = piVar1[7];
            param_1[8] = piVar1[8];
            param_1[9] = piVar1[9];
            bVar2 = true;
            param_1[10] = piVar1[10];
          }
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x3c]);
  }
  else {
    fStack_c = (float)param_1[0x21];
    fStack_8 = (float)param_1[0x22];
    fStack_4 = (float)param_1[0x23];
    (**(code **)(*param_1 + 0x94))();
    FUN_004fa7b0(((float)param_1[0x21] + (float)param_1[7]) - fStack_c,
                 ((float)param_1[0x22] + (float)param_1[8]) - fStack_8,
                 ((float)param_1[0x23] + (float)param_1[9]) - fStack_4);
    param_1[7] = (int)fStack_c;
    uVar5 = 0;
    param_1[8] = (int)fStack_8;
    param_1[9] = (int)fStack_4;
    if (param_1[0x3c] == 0) goto LAB_0057ed64;
    do {
      piVar1 = *(int **)(param_1[0x3a] + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        if ((*(byte *)(param_1 + 0x35) >> 2 & 1) == 0) {
          (**(code **)(*piVar1 + 0x60))(param_2,param_3);
        }
        bVar3 = (byte)(short)piVar1[0x35];
        if (((bVar3 >> 6 & 1) != 0) &&
           ((-1 < (char)bVar3 || ((*(byte *)((int)piVar1 + 0x15) & 1) != 0)))) {
          bVar2 = true;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x3c]);
  }
  if (bVar2) {
    *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) | 1;
    return;
  }
LAB_0057ed64:
  *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) & 0xfe;
  return;
}


