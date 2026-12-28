
/* ==== FUN_005573aa @ 005573aa ==== 
 * signature: undefined FUN_005573aa(void)
 * body: 005573aa-005573af
 */

void __thiscall FUN_005573aa(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((*(int *)(param_1 + 0x30) != 0) && (*(int *)(*(int *)(param_1 + 0x30) + 8) != 0)) &&
     (*(int *)(param_1 + 0xe0) != param_2)) {
    *(int *)(param_1 + 0xe0) = param_2;
    iVar1 = param_2 + 1;
    if (*(int *)(param_1 + 0xdc) < param_2 + 1) {
      iVar1 = *(int *)(param_1 + 0xdc);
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
    iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 8);
    *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined1 *)(iVar1 + 0x91) = 1;
    *(undefined1 *)(iVar1 + 0xa0) = 1;
    *(undefined4 *)(iVar1 + 0x9c) = 2;
    FUN_00557cf0();
  }
  return;
}


