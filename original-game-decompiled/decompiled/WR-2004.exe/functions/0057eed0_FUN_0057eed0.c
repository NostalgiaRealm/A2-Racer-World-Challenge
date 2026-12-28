
/* ==== FUN_0057eed0 @ 0057eed0 ==== 
 * signature: undefined FUN_0057eed0(void)
 * body: 0057eed0-0057f038
 */

void __thiscall FUN_0057eed0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int *local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 auStack_c [12];
  
  if ((*(byte *)(param_1 + 5) >> 6 & 1) != 0) {
    for (piVar1 = param_1 + 0x2f; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      FUN_004bf620(piVar1);
      if ((local_28 != (int *)0x0) && (FUN_00401960(), local_28[4] != 0)) {
        (**(code **)(*local_28 + 0x30))(param_2);
      }
    }
  }
  for (piVar1 = (int *)param_1[4]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xd]) {
    (**(code **)(*piVar1 + 0x34))(param_2);
  }
  if ((*(byte *)(param_1 + 5) >> 5 & 1) != 0) {
    (**(code **)(*param_1 + 0x94))();
    fVar2 = (float)param_1[0x24];
    pfVar3 = (float *)FUN_005ad5b0(auStack_c,param_1 + 0x41);
    FUN_004fa7b0(fVar2 * *pfVar3,fVar2 * pfVar3[1],fVar2 * pfVar3[2]);
    FUN_004fa7b0(fStack_24 + (float)param_1[0x21],fStack_20 + (float)param_1[0x22],
                 fStack_1c + (float)param_1[0x23]);
    param_1[7] = iStack_18;
    param_1[8] = iStack_14;
    param_1[9] = iStack_10;
    param_1[10] = (int)((float)param_1[0x44] * (float)param_1[0x24]);
  }
  uVar4 = 0;
  if (param_1[0x3c] != 0) {
    do {
      piVar1 = *(int **)(param_1[0x3a] + uVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((*(byte *)(piVar1 + 5) >> 4 & 1) != 0)) {
        (**(code **)(*piVar1 + 0x68))(param_2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x3c]);
  }
  return;
}


