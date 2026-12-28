
/* ==== FUN_004bc840 @ 004bc840 ==== 
 * signature: undefined FUN_004bc840(void)
 * body: 004bc840-004bc918
 */

void __fastcall FUN_004bc840(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *local_4;
  
  iVar1 = param_1[5];
  local_4 = param_1;
  if (*(short *)(iVar1 + 0xc) != 0) {
    iVar2 = 0;
    do {
      if (*(int *)(*(int *)(*(int *)(iVar1 + 8) + iVar2 * 4) + 0x20) != 0) {
        FUN_004b8fa0();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  if (DAT_006560b8 == 0) {
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_00476780(*(int *)(iVar1 + 0xac) + 6);
  if (DAT_006560b8 == 0) {
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_00476700(&local_4,iVar1 + 0xac);
  FUN_004bb630(&local_4);
  FUN_004ba680();
  if (local_4 != (undefined4 *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  return;
}


