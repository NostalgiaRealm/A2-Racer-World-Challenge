
/* ==== FUN_00483380 @ 00483380 ==== 
 * signature: undefined FUN_00483380(void)
 * body: 00483380-00483443
 */

undefined4 * __thiscall FUN_00483380(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *unaff_retaddr;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5 != (int *)0x0) {
    for (puVar4 = (undefined *)(**(code **)(*piVar5 + 4))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_006674d8) {
        bVar3 = 1;
        goto LAB_004833ae;
      }
    }
    bVar3 = 0;
LAB_004833ae:
    piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
      uVar6 = (**(code **)(*piVar5 + 0x58))();
      uStack_c = (**(code **)(*piVar5 + 0x54))();
      uStack_10 = 0;
      uStack_8 = 0;
      uStack_4 = uVar6;
      puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x60))(&uStack_10);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = puVar7[1] + 1;
      }
      *unaff_retaddr = puVar7;
      if ((puVar7 != (undefined4 *)0x0) && (iVar2 = puVar7[1], puVar7[1] = iVar2, iVar2 == 0)) {
        (**(code **)*puVar7)(1);
      }
      piVar1 = piVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar5)(1);
      }
      return unaff_retaddr;
    }
  }
  *param_2 = 0;
  return param_2;
}


