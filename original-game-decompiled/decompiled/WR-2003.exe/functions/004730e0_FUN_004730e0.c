
/* ==== FUN_004730e0 @ 004730e0 ==== 
 * signature: undefined FUN_004730e0(void)
 * body: 004730e0-00473249
 */

undefined4 FUN_004730e0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 local_9c [88];
  uint *local_44;
  
  FUN_0059c250();
  DAT_006671c0 = 0;
  DAT_00667230._0_1_ = 0;
  cVar2 = FUN_0059cea0(*param_1 + 6);
  if (cVar2 == '\0') {
    uVar3 = FUN_004774b0(local_9c,s_Cannot_load_file__s__error__d____0063f9e8,*param_1 + 6,
                         DAT_006671c0,&DAT_00667230);
    FUN_004780e0(uVar3);
  }
  else {
    piVar1 = (int *)*local_44;
    if (piVar1 != (int *)0x0) {
      for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00666f00) {
          cVar2 = FUN_00407a70(&DAT_00666f00);
          uVar5 = -(uint)(cVar2 != '\0') & (uint)piVar1;
          if ((int *)param_2[2] == (int *)0x0) {
            FUN_00488050(uVar5);
          }
          else {
            (**(code **)(*(int *)param_2[2] + 0x9c))(uVar5,0);
          }
          FUN_0056bf90(0,1);
          FUN_0056c210();
          FUN_0056c5a0();
          FUN_0059c390();
          if (param_2 != (undefined4 *)0x0) {
            piVar1 = param_2 + 1;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              param_2[1] = 0xffffffff;
              (**(code **)*param_2)(1);
            }
          }
          return 1;
        }
      }
    }
    uVar3 = FUN_004774b0(local_9c,s_Cannot_load_file__s__object_0__i_0063f9b8,*param_1 + 6);
    FUN_004780e0(uVar3);
  }
  FUN_004780a0();
  FUN_0059c390();
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  return 0;
}


