
/* ==== FUN_0050c980 @ 0050c980 ==== 
 * signature: undefined FUN_0050c980(void)
 * body: 0050c980-0050c9e4
 */

void __fastcall FUN_0050c980(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *local_4;
  
  iVar4 = 0;
  local_4 = param_1;
  do {
    thunk_FUN_004825b0();
    iVar4 = iVar4 + 1;
    puVar3 = (undefined4 *)FUN_00555100(&local_4,iVar4);
    uVar1 = *puVar3;
    if (local_4 != (undefined4 *)0x0) {
      iVar2 = local_4[1];
      local_4[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
        (**(code **)*local_4)(1);
      }
    }
    FUN_0050cd50(uVar1);
  } while (iVar4 < 0x18);
  return;
}


