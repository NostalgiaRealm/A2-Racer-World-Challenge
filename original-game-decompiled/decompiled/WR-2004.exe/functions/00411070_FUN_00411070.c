
/* ==== FUN_00411070 @ 00411070 ==== 
 * signature: undefined FUN_00411070(void)
 * body: 00411070-00411110
 */

void __fastcall FUN_00411070(int *param_1)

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
    if (*(ushort *)(param_1 + 0x17) != 0) {
      piVar3 = (int *)param_1[0x16];
      do {
        param_1[0x1d] = -1;
        if ((*piVar3 - piVar3[1] < iVar2) && (iVar2 < piVar3[1] + *piVar3)) {
          param_1[0x1d] = iVar4;
          goto LAB_004110e6;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 8;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x17));
      piVar3 = (int *)0x0;
    }
  }
LAB_004110e6:
  if (iVar1 != param_1[0x1d]) {
    if (param_1[0x1d] == -1) {
      (**(code **)(*param_1 + 0x28))();
      return;
    }
    (**(code **)(*param_1 + 0x24))(piVar3);
  }
  return;
}


