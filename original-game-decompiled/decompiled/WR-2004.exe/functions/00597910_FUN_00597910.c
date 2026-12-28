
/* ==== FUN_00597910 @ 00597910 ==== 
 * signature: undefined FUN_00597910(void)
 * body: 00597910-00597acb
 */

void __thiscall FUN_00597910(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  
  param_1[0x47] = (int)param_2;
  if ((*(ushort *)(param_1 + 5) >> 10 & 1) == 0) {
    FUN_0057ed80(param_2);
    return;
  }
  param_1[0x48] = param_1[0x48] + 1;
  if (param_1[0x46] < 0) {
    return;
  }
  if (((byte)*(ushort *)(param_1 + 5) >> 6 & 1) != 0) {
    for (piVar1 = param_1 + 0x2f; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      FUN_004bf620(piVar1);
      if ((param_2 != (int *)0x0) && (FUN_00401960(), param_2[4] != 0)) {
        (**(code **)(*param_2 + 0x30))(param_2);
      }
    }
  }
  for (piVar1 = (int *)param_1[4]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xd]) {
    (**(code **)(*piVar1 + 0x34))(param_2);
  }
  (**(code **)(*param_1 + 0x94))();
  piVar1 = *(int **)(param_1[0x3a] + param_1[0x46] * 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
  bVar3 = (byte)(short)piVar1[5];
  if ((bVar3 >> 4 & 1) != 0) {
    if ((char)bVar3 < '\0') {
      (**(code **)(*piVar1 + 0x68))();
    }
    else {
      (**(code **)(*piVar1 + 100))(param_2);
    }
  }
  uVar2 = param_1[0x46];
  if ((uint)param_1[0x4b] <= uVar2) goto LAB_00597a6d;
  if (uVar2 < (uint)param_1[0x4c]) {
    if (param_1[0x48] == 0) {
      if (*(int *)(param_1[0x4a] + uVar2 * 4) != 0) {
        iVar4 = param_1[0x4d] + -1;
        goto LAB_00597a58;
      }
    }
    else if (*(int *)(param_1[0x4a] + uVar2 * 4) == 0) {
      iVar4 = param_1[0x4d] + 1;
LAB_00597a58:
      param_1[0x4d] = iVar4;
    }
  }
  else {
    param_1[0x4c] = uVar2 + 1;
    if (param_1[0x48] != 0) {
      iVar4 = param_1[0x4d] + 1;
      goto LAB_00597a58;
    }
  }
  *(int *)(param_1[0x4a] + uVar2 * 4) = param_1[0x48];
LAB_00597a6d:
  bVar3 = (byte)(short)piVar1[0x35];
  if (((bVar3 >> 6 & 1) == 0) ||
     (((char)bVar3 < '\0' && ((*(byte *)((int)piVar1 + 0x15) & 1) == 0)))) {
    *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) & 0xfe;
  }
  else {
    *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) | 1;
  }
  param_1[7] = piVar1[7];
  param_1[8] = piVar1[8];
  param_1[9] = piVar1[9];
  param_1[10] = piVar1[10];
  return;
}


