
/* ==== FUN_00501730 @ 00501730 ==== 
 * signature: undefined FUN_00501730(void)
 * body: 00501730-005017e5
 */

void __fastcall FUN_00501730(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(char *)(param_1 + 0x103a) != '\0') {
    FUN_005024d0();
  }
  FUN_00475d20(s_Sound_0062bab4);
  FUN_00475d20(PTR_s_SoundGroups_ini_0063acd4);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  uVar2 = FUN_004804f0(local_4,local_c,local_8);
  uVar2 = FUN_004766f0(uVar2);
  FUN_00502500(uVar2,uVar3);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


