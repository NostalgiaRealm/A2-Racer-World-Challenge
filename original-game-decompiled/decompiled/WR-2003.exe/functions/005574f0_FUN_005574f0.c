
/* ==== FUN_005574f0 @ 005574f0 ==== 
 * signature: undefined FUN_005574f0(void)
 * body: 005574f0-005575de
 */

void __thiscall FUN_005574f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  if (((*(int *)(param_1 + 0x44) != 0) && (*(int *)(*(int *)(param_1 + 0x44) + 8) != 0)) &&
     (*(int *)(param_1 + 0xd4) != param_2)) {
    *(int *)(param_1 + 0xd4) = param_2;
    iVar1 = param_2 + 1;
    if (*(int *)(param_1 + 0xe4) < param_2 + 1) {
      iVar1 = *(int *)(param_1 + 0xe4);
    }
    if (iVar1 < 1) {
      uVar2 = FUN_00477f50(&DAT_0064ea60);
      FUN_00473070(uVar2);
    }
    else {
      uVar2 = FUN_004774b0(&param_2,&DAT_0064ea64,iVar1);
      FUN_00473070(uVar2);
    }
    FUN_004780a0();
    FUN_00612740();
    iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 8);
    bVar3 = *(int *)(param_1 + 0xd4) == 0;
    if ((!bVar3) || (*(char *)(iVar1 + 0x144) == '\0')) {
      *(undefined4 *)(iVar1 + 0x148) = *(undefined4 *)(param_1 + 0xa8);
      *(bool *)(iVar1 + 0x144) = bVar3;
      *(undefined1 *)(iVar1 + 0x14c) = 1;
      *(undefined4 *)(iVar1 + 0x154) = 1;
      return;
    }
  }
  return;
}


