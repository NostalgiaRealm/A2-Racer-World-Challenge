
/* ==== FUN_00584ac0 @ 00584ac0 ==== 
 * signature: undefined FUN_00584ac0(void)
 * body: 00584ac0-00584c04
 */

void __thiscall FUN_00584ac0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  
  if ((*(byte *)(param_1 + 5) >> 6 & 1) != 0) {
    for (piVar1 = param_1 + 0x2f; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      FUN_0050fda0(piVar1);
      FUN_0041b690();
      if ((param_1 != (int *)0x0) && (param_1[4] != 0)) {
        (**(code **)(*param_1 + 0x30))(param_2);
      }
    }
  }
  for (piVar1 = (int *)param_1[4]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xd]) {
    (**(code **)(*piVar1 + 0x34))(param_2);
  }
  if ((*(byte *)(param_1 + 5) >> 5 & 1) != 0) {
    (**(code **)(*param_1 + 0x94))();
  }
  bVar2 = false;
  uVar4 = 0;
  if (param_1[0x3c] != 0) {
    do {
      piVar1 = *(int **)(param_1[0x3a] + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        bVar3 = (byte)(short)piVar1[5];
        if ((bVar3 >> 4 & 1) != 0) {
          if ((char)bVar3 < '\0') {
            (**(code **)(*piVar1 + 0x68))();
          }
          else {
            (**(code **)(*piVar1 + 100))(param_2);
          }
        }
        bVar3 = (byte)(short)piVar1[0x35];
        if (((bVar3 >> 6 & 1) != 0) &&
           ((-1 < (char)bVar3 || ((*(byte *)((int)piVar1 + 0x15) & 1) != 0)))) {
          if (bVar2) {
            FUN_005b9f20(piVar1 + 7);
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
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x3c]);
    if (bVar2) {
      *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) | 1;
      return;
    }
  }
  *(ushort *)(param_1 + 5) = *(ushort *)(param_1 + 5) & 0xfeff;
  return;
}


