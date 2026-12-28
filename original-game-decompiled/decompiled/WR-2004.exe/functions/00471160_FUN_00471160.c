
/* ==== FUN_00471160 @ 00471160 ==== 
 * signature: undefined FUN_00471160(void)
 * body: 00471160-004712b4
 */

undefined4 FUN_00471160(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 local_9c [88];
  uint *local_44;
  
  FUN_005951d0();
  DAT_00658b14 = 0;
  DAT_00658b80 = 0;
  cVar2 = FUN_00595e30(*param_1 + 6);
  if (cVar2 == '\0') {
    uVar3 = FUN_00475330(local_9c,s_Cannot_load_file__s__error__d____00631740,*param_1 + 6,
                         DAT_00658b14,&DAT_00658b80);
  }
  else {
    piVar1 = (int *)*local_44;
    if (piVar1 != (int *)0x0) {
      for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00658890) {
          cVar2 = FUN_004079d0(&DAT_00658890);
          uVar5 = -(uint)(cVar2 != '\0') & (uint)piVar1;
          if ((int *)param_2[2] == (int *)0x0) {
            FUN_00485f60(uVar5);
          }
          else {
            (**(code **)(*(int *)param_2[2] + 0x9c))(uVar5,0);
          }
          FUN_005668b0(0,1);
          FUN_00566b50();
          FUN_00566ed0();
          FUN_00595310();
          piVar1 = param_2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            param_2[1] = 0xffffffff;
            (**(code **)*param_2)(1);
          }
          return 1;
        }
      }
    }
    uVar3 = FUN_00475330(local_9c,s_Cannot_load_file__s__object_0__i_00631710,*param_1 + 6);
  }
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00595310();
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  return 0;
}


