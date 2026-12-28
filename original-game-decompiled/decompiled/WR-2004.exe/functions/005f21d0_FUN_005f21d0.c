
/* ==== FUN_005f21d0 @ 005f21d0 ==== 
 * signature: undefined FUN_005f21d0(void)
 * body: 005f21d0-005f228c
 */

void FUN_005f21d0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 != 0) {
    iVar1 = FUN_005ea190(param_2,param_3,param_4,&local_10);
    uVar2 = FUN_005d2ec0(*(undefined4 *)(param_3 + 8));
    uVar2 = FUN_005d2ec0(*(undefined4 *)(param_2 + 8),uVar2);
    FUN_00553791(param_1,s__d__d__d_00652b44,DAT_006590ec + 2,uVar2);
    iVar3 = 0;
    if (DAT_006590ec != 1 && -1 < DAT_006590ec + -1) {
      do {
        FUN_00553791(param_1,s__6_16g_0064efb8,*(undefined4 *)(iVar1 + iVar3 * 8),
                     *(undefined4 *)(iVar1 + 4 + iVar3 * 8));
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_006590ec + -1);
    }
    FUN_00553791(param_1,s__6_16g_0064efb8,local_10,local_c);
    FUN_00553791(param_1,&DAT_0062da7c);
  }
  return;
}


