
/* ==== FUN_004ee7f0 @ 004ee7f0 ==== 
 * signature: undefined FUN_004ee7f0(void)
 * body: 004ee7f0-004ee8d1
 */

undefined4 FUN_004ee7f0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  piVar5 = param_1;
  FUN_00475e60(param_1);
  iVar1 = FUN_00554700(*piVar5 + 6,0x5c);
  if (iVar1 == 0) {
    iVar1 = FUN_00554700(*piVar5 + 6,0x2f);
    if (iVar1 == 0) {
      iVar1 = FUN_00554700(*piVar5 + 6,0x3a);
      if (iVar1 == 0) {
        FUN_00475d20(s_bitmaps_006321d8);
        puVar6 = local_8;
        puVar4 = local_4;
        FUN_00480530(puVar4,piVar5,puVar6);
        uVar2 = FUN_004804f0(puVar4,piVar5,puVar6);
        FUN_00475eb0(uVar2);
        FUN_00475e70();
        FUN_00475e70();
        goto LAB_004ee88e;
      }
    }
  }
  FUN_00475eb0(piVar5);
LAB_004ee88e:
  puVar3 = (undefined4 *)FUN_004883f0(&param_1);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  uVar2 = FUN_004ee8e0(puVar3);
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = puVar3 + 1;
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_00475e70();
  return uVar2;
}


