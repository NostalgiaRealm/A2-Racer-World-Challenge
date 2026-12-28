
/* ==== FUN_00489760 @ 00489760 ==== 
 * signature: undefined FUN_00489760(void)
 * body: 00489760-0048980f
 */

undefined4 FUN_00489760(undefined4 param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_4 [4];
  
  FUN_00475cf0();
  piVar2 = param_2;
  if (param_2 == (int *)0x0) {
LAB_004897cb:
    pcVar6 = s_<not_a_NiObjectNet__p>_00632670;
  }
  else {
    for (puVar3 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00658480) {
        bVar1 = 1;
        goto LAB_00489790;
      }
    }
    bVar1 = 0;
LAB_00489790:
    if ((-(uint)bVar1 & (uint)piVar2) == 0) goto LAB_004897cb;
    iVar4 = FUN_00588af0();
    if (iVar4 != 0) {
      uVar5 = FUN_00588af0();
      FUN_00475f00(uVar5);
      goto LAB_004897f1;
    }
    pcVar6 = s_<no_name__p>_00632688;
  }
  uVar5 = FUN_00475330(&param_2,pcVar6,piVar2);
  FUN_00475eb0(uVar5);
  FUN_00475e70();
LAB_004897f1:
  FUN_00475e60(local_4);
  FUN_00475e70();
  return param_1;
}


