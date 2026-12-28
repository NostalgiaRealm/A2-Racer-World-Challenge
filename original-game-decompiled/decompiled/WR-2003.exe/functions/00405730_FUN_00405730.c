
/* ==== FUN_00405730 @ 00405730 ==== 
 * signature: undefined FUN_00405730(void)
 * body: 00405730-004057e8
 */

void __fastcall FUN_00405730(int param_1)

{
  int iVar1;
  undefined4 **ppuVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_00403820();
  ppuVar2 = &local_1c;
  uVar3 = 0;
  thunk_FUN_004825b0(ppuVar2,0);
  FUN_00507b80(ppuVar2,uVar3);
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar1 + 0x90) != 0) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      local_20 = *(undefined4 *)(param_1 + 0x38);
    }
    else {
      local_20 = 0;
    }
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_c = thunk_FUN_004825b0();
    local_10 = local_20;
    local_14 = local_18;
    local_4 = 0;
    local_8 = iVar1;
    (**(code **)**(undefined4 **)(iVar1 + 0x90))(local_1c,&local_14);
  }
  if (local_1c != (undefined4 *)0x0) {
    iVar1 = local_1c[1];
    local_1c[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_1c[1] = -1, local_1c != (undefined4 *)0x0)) {
      (**(code **)*local_1c)(1);
    }
  }
  return;
}


