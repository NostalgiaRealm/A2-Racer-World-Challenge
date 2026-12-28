
/* ==== FUN_00571990 @ 00571990 ==== 
 * signature: undefined FUN_00571990(void)
 * body: 00571990-00571b05
 */

void __fastcall FUN_00571990(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (DAT_0066736c != 0) {
    iVar1 = DAT_00668c90;
    if (DAT_00668c90 == 0) {
      iVar1 = FUN_00606d60();
    }
    FUN_00571b10();
    DAT_0063ff74 = DAT_0063ff74 + 1;
    (&DAT_00664a14)[DAT_0063ff74] = iVar1;
    DAT_00667364 = DAT_00667364 + 1;
    DAT_00667368 = DAT_00667368 + 1;
    iVar1 = FUN_00423d90(0x10);
    if (iVar1 == 0) {
      DAT_0066737c = (undefined4 *)0x0;
    }
    else {
      DAT_0066737c = (undefined4 *)FUN_005bb990(0x25);
    }
    piVar2 = (int *)(**(code **)(*param_1 + 8))();
    (**(code **)(*param_1 + 0x24))();
    if (DAT_0066737c != (undefined4 *)0x0) {
      (**(code **)*DAT_0066737c)(1);
    }
    DAT_00667364 = DAT_00667364 + -1;
    DAT_00667368 = DAT_00667368 + -1;
    DAT_0066737c = (undefined4 *)0x0;
    if (DAT_00668c90 == 0) {
      FUN_00606d60();
    }
    FUN_00571b10();
    DAT_0063ff74 = DAT_0063ff74 + -1;
    piVar2[0x95] = (int)param_1;
    FUN_0041b740(param_1[0x6d]);
    FUN_0041b740(param_1[0x60]);
    iVar1 = *piVar2;
    piVar4 = param_1 + 0x18;
    piVar5 = piVar2 + 0xb;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    (**(code **)(iVar1 + 0x60))(0xbf800000,1);
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    FUN_00571b30(param_1);
    iVar1 = DAT_00668c90;
    if (DAT_00668c90 == 0) {
      iVar1 = FUN_00606d60();
    }
    DAT_0063ff74 = DAT_0063ff74 + 1;
    (&DAT_00664a14)[DAT_0063ff74] = iVar1;
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        (**(code **)*piVar2)(1);
      }
    }
    DAT_0063ff74 = DAT_0063ff74 + -1;
    return;
  }
  FUN_00571b30(param_1);
  return;
}


