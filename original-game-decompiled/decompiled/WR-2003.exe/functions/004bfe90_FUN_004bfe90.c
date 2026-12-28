
/* ==== FUN_004bfe90 @ 004bfe90 ==== 
 * signature: undefined FUN_004bfe90(void)
 * body: 004bfe90-004bff6c
 */

void __fastcall FUN_004bfe90(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *local_4;
  
  iVar1 = param_1[5];
  iVar2 = 0;
  local_4 = param_1;
  if (*(short *)(iVar1 + 0xc) != 0) {
    do {
      if (*(int *)(*(int *)(*(int *)(iVar1 + 8) + iVar2 * 4) + 0x20) != 0) {
        FUN_004bc530();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  if (DAT_006645ec == 0) {
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478a00(*(int *)(iVar1 + 0xac) + 6);
  if (DAT_006645ec == 0) {
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478980(&local_4,iVar1 + 0xac);
  FUN_004bed30(&local_4);
  FUN_004bdce0();
  if (local_4 != (undefined4 *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  return;
}


