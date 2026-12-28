
/* ==== FUN_00501470 @ 00501470 ==== 
 * signature: undefined FUN_00501470(void)
 * body: 00501470-0050153a
 */

undefined1 __fastcall FUN_00501470(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piStack_4;
  
  piStack_4 = param_1;
  uVar4 = FUN_004f72d0();
  FUN_0045a4b0();
  (**(code **)(*param_1 + 0xdc))();
  (**(code **)(*param_1 + 0xe0))();
  (**(code **)(*param_1 + 0xe4))();
  if (*(char *)((int)param_1 + 0x1039) == '\0') {
    FUN_00501a40();
    FUN_0047fb60();
  }
  if (param_1[0x40d] == 0) {
    piVar5 = (int *)(**(code **)(*param_1 + 0xd8))(&piStack_4);
    if (*piVar5 != 0) {
      piVar1 = (int *)(*piVar5 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar2 = (undefined4 *)param_1[0x40d];
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
    param_1[0x40d] = *piVar5;
    if (piStack_4 != (int *)0x0) {
      iVar3 = piStack_4[1];
      piStack_4[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        piStack_4[1] = -1;
        (**(code **)*piStack_4)(1);
      }
    }
  }
  FUN_004ffd20();
  return uVar4;
}


