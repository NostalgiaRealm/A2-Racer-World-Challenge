
/* ==== FUN_004867a0 @ 004867a0 ==== 
 * signature: undefined FUN_004867a0(void)
 * body: 004867a0-00486835
 */

void __fastcall FUN_004867a0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x18);
  local_4 = param_1;
  if (uVar2 != 0) {
    iVar3 = 0;
    do {
      if (param_1[0x1b] == 0) {
        FUN_00573430(*(undefined4 *)(param_1[0x17] + iVar3));
      }
      else if ((((param_1[0x1b] == 1) &&
                ((**(code **)(*(int *)param_1[3] + 0xa0))
                           (&local_4,*(undefined4 *)(param_1[0x17] + 4 + iVar3)),
                local_4 != (undefined4 *)0x0)) &&
               (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
              (local_4 != (undefined4 *)0x0)) {
        (**(code **)*local_4)(1);
      }
      iVar3 = iVar3 + 0xc;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if (param_1[0x1b] == 1) {
    FUN_0056bf90(0,1);
    FUN_0056c210();
    FUN_0056c5a0();
  }
  return;
}


