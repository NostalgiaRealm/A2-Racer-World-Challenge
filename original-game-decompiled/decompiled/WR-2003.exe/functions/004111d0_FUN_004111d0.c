
/* ==== FUN_004111d0 @ 004111d0 ==== 
 * signature: undefined FUN_004111d0(void)
 * body: 004111d0-00411266
 */

void __fastcall FUN_004111d0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param_1[0x1d];
  piVar3 = (int *)0x0;
  iVar2 = *(int *)(*(int *)(param_1[0x15] + 8) + 0x228);
  if (iVar2 == 0) {
    param_1[0x1d] = -1;
  }
  else {
    iVar2 = *(int *)(iVar2 + 8);
    iVar4 = 0;
    if ((short)param_1[0x17] != 0) {
      piVar3 = (int *)param_1[0x16];
      do {
        param_1[0x1d] = -1;
        if ((*piVar3 - piVar3[1] < iVar2) && (iVar2 < piVar3[1] + *piVar3)) {
          param_1[0x1d] = iVar4;
          goto LAB_0041123e;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 8;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x17));
      piVar3 = (int *)0x0;
    }
  }
LAB_0041123e:
  if (iVar1 != param_1[0x1d]) {
    if (param_1[0x1d] == -1) {
      (**(code **)(*param_1 + 0x28))();
      return;
    }
    (**(code **)(*param_1 + 0x24))(piVar3);
  }
  return;
}


