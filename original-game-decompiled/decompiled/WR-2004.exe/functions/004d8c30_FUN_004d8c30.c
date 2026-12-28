
/* ==== FUN_004d8c30 @ 004d8c30 ==== 
 * signature: undefined FUN_004d8c30(void)
 * body: 004d8c30-004d8e1e
 */

void __fastcall FUN_004d8c30(int param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 **ppuVar3;
  undefined4 extraout_ECX;
  undefined4 ***pppuVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 **local_28;
  undefined1 local_11;
  undefined4 **local_10;
  undefined4 *local_c;
  undefined4 **local_8;
  undefined4 **local_4;
  
  iVar6 = *(int *)(param_1 + 0x98);
  local_10 = (undefined4 **)0x0;
  local_c = (undefined4 *)0x0;
  if ((-1 < iVar6) && (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x94))) {
    local_28 = (undefined4 **)(*(int *)(param_1 + 0x90) + iVar6 * 8);
    FUN_00488bb0();
  }
  local_28 = (undefined4 **)0x2;
  FUN_00500e70();
  ppuVar3 = &local_c;
  iVar6 = param_1 + 0x108;
  local_28 = ppuVar3;
  FUN_0041b5b0(0);
  FUN_00489ad0(param_1 + 0x104,ppuVar3,iVar6);
  pppuVar4 = &local_10;
  iVar6 = param_1 + 0x110;
  local_28 = pppuVar4;
  FUN_0041b5b0(0);
  FUN_00489ad0(param_1 + 0x10c,pppuVar4,iVar6);
  local_4 = (undefined4 **)0x0;
  local_8 = (undefined4 **)0x0;
  FUN_004d73b0(local_10,&local_4,&local_8);
  if (((*(uint *)(param_1 + 8) >> 1 & 1) == 0) &&
     (*(char *)(*(int *)(param_1 + 0x50) + 0x14) == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0xd0) = uVar2;
  local_28 = *(undefined4 ***)(param_1 + 0x100);
  pppuVar4 = &local_28;
  if (local_28 != (undefined4 **)0x0) {
    local_28[1] = (undefined4 *)((int)local_28[1] + 1);
  }
  FUN_004bf620(&local_10);
  uVar5 = extraout_ECX;
  FUN_004bf620(&local_c);
  FUN_004d7b70(uVar5,pppuVar4);
  local_28 = (undefined4 **)0x14;
  ppuVar3 = (undefined4 **)thunk_FUN_00479a60();
  if (ppuVar3 == (undefined4 **)0x0) {
    ppuVar3 = (undefined4 **)0x0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x100);
    local_4 = local_10;
    local_28 = (undefined4 **)0x4d8d56;
    FUN_004012b0();
    ppuVar3[1] = (undefined4 *)0x0;
    *ppuVar3 = &PTR_FUN_00608340;
    local_28 = (undefined4 **)0x4d8d67;
    FUN_004bdac0();
    local_28 = local_4;
    *(undefined1 *)(ppuVar3 + 4) = 0;
    *(undefined1 *)((int)ppuVar3 + 0x11) = 0;
    *ppuVar3 = &PTR_FUN_0060d588;
    FUN_004c8a20(uVar5);
  }
  local_28 = ppuVar3;
  FUN_004f73c0();
  local_8 = (undefined4 **)((uint)local_8 & 0xffff0000);
  local_28 = local_8;
  local_11 = 0;
  FUN_004cec10(local_c,&local_11);
  local_8 = (undefined4 **)((uint)local_8 & 0xffff0000);
  local_11 = 1;
  FUN_004cec10(local_10,&local_11,local_8);
  local_28 = (undefined4 **)0x4d8dd9;
  FUN_00500f60();
  if ((local_c != (undefined4 *)0x0) &&
     (iVar6 = local_c[1], local_c[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    local_28 = (undefined4 **)0x1;
    (**(code **)*local_c)();
  }
  if ((local_10 != (undefined4 **)0x0) &&
     (puVar1 = local_10[1], local_10[1] = (undefined4 *)((int)puVar1 + -1),
     (undefined4 *)((int)puVar1 + -1) == (undefined4 *)0x0)) {
    local_28 = (undefined4 **)0x1;
    (*(code *)**local_10)();
  }
  return;
}


