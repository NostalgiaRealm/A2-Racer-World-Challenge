
/* ==== FUN_004a7fd0 @ 004a7fd0 ==== 
 * signature: undefined FUN_004a7fd0(void)
 * body: 004a7fd0-004a813b
 */

undefined4 __thiscall
FUN_004a7fd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_10;
  int *local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  local_10 = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    while (local_10 != 0) {
      piVar4 = (int *)FUN_004a7880(local_8);
      iVar2 = *piVar4;
      FUN_004af240();
      if (iVar2 == 0) break;
      uVar5 = FUN_004a7880(local_4);
      FUN_004c3da0(uVar5);
      FUN_004af240();
    }
  }
  FUN_0050fda0(&local_10);
  FUN_004af240();
  if (local_c != (int *)0x0) {
    while( true ) {
      cVar3 = (**(code **)(*local_c + 0x30))(param_2,param_3,param_4,param_5);
      if (cVar3 != '\0') {
        if ((local_c != (int *)0x0) &&
           (iVar2 = local_c[1], local_c[1] = iVar2 + -1, iVar2 + -1 == 0)) {
          FUN_004f4230();
        }
        return 1;
      }
      if (((uint)local_c[8] >> 2 & 1) != 0) break;
      piVar4 = (int *)local_c[2];
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 2;
      }
      if (local_c != (int *)0x0) {
        iVar2 = local_c[1];
        local_c[1] = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (local_c[1] = -1, local_c != (int *)0x0)) {
          (**(code **)*local_c)(1);
        }
      }
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      piVar1 = piVar4 + 1;
      *piVar1 = *piVar1 + -1;
      local_c = piVar4;
      if (*piVar1 == 0) {
        piVar4[1] = -1;
        (**(code **)*piVar4)(1);
      }
      if (local_c == (int *)0x0) {
        return 0;
      }
    }
    if (local_c != (int *)0x0) {
      iVar2 = local_c[1];
      local_c[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (local_c[1] = -1, local_c != (int *)0x0)) {
        (**(code **)*local_c)(1);
      }
    }
  }
  return 0;
}


