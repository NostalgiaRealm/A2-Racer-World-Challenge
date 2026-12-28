
/* ==== FUN_0059ad00 @ 0059ad00 ==== 
 * signature: undefined FUN_0059ad00(void)
 * body: 0059ad00-0059ae9f
 */

undefined4 * __fastcall FUN_0059ad00(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00588770();
  *param_1 = &PTR_FUN_006088e0;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[8] = &PTR_FUN_00613884;
  param_1[10] = 7;
  param_1[0xd] = 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  uVar2 = FUN_004799e0(0x1c);
  param_1[9] = uVar2;
  *param_1 = &PTR_FUN_0061384c;
  iVar1 = param_1[10];
  if (iVar1 != 7) {
    if (7 < (uint)param_1[0xb]) {
      piVar3 = (int *)(param_1[9] + 0x1c);
      iVar4 = param_1[0xb] - 7;
      do {
        if (*piVar3 != 0) {
          param_1[0xc] = param_1[0xc] + -1;
        }
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1[0xb] = 7;
    }
    param_1[10] = 7;
    uVar2 = FUN_005b3900(7,param_1[0xb],param_1[9],iVar1);
    param_1[9] = uVar2;
  }
  local_4 = (undefined4 *)0x0;
  if (param_1[10] == 0) {
    FUN_005b09d0(param_1[0xd]);
  }
  FUN_00459330(0,&local_4);
  local_4 = (undefined4 *)0x0;
  if ((uint)param_1[10] < 2) {
    FUN_005b09d0(param_1[0xd] + 1);
  }
  FUN_00459330(1,&local_4);
  local_4 = (undefined4 *)0x0;
  if ((uint)param_1[10] < 3) {
    FUN_005b09d0(param_1[0xd] + 2);
  }
  FUN_00459330(2,&local_4);
  local_4 = (undefined4 *)0x0;
  if ((uint)param_1[10] < 4) {
    FUN_005b09d0(param_1[0xd] + 3);
  }
  FUN_00459330(3,&local_4);
  local_4 = (undefined4 *)0x0;
  if ((uint)param_1[10] < 5) {
    FUN_005b09d0(param_1[0xd] + 4);
  }
  FUN_00459330(4,&local_4);
  local_4 = (undefined4 *)0x0;
  if ((uint)param_1[10] < 6) {
    FUN_005b09d0(param_1[0xd] + 5);
  }
  FUN_00459330(5,&local_4);
  local_4 = (undefined4 *)0x0;
  if ((uint)param_1[10] < 7) {
    FUN_005b09d0(param_1[0xd] + 6);
  }
  FUN_00459330(6,&local_4);
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[6] = 2;
  return param_1;
}


