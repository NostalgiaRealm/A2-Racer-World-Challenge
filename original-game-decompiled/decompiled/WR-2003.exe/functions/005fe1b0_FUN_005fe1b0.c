
/* ==== FUN_005fe1b0 @ 005fe1b0 ==== 
 * signature: undefined FUN_005fe1b0(void)
 * body: 005fe1b0-005fe274
 */

void FUN_005fe1b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)FUN_005f5f10(param_2,param_3,param_4,&local_10);
    uVar2 = FUN_005de850(*(undefined4 *)(param_3 + 8));
    uVar2 = FUN_005de850(*(undefined4 *)(param_2 + 8),uVar2);
    FUN_005592e1(param_1,s__d__d__d_00661070,DAT_006677a4 + 2,uVar2);
    iVar3 = 0;
    if (DAT_006677a4 != 1 && -1 < DAT_006677a4 + -1) {
      do {
        FUN_005592e1(param_1,s__6_16g_0065d570,*puVar1,puVar1[1]);
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 2;
      } while (iVar3 < DAT_006677a4 + -1);
    }
    FUN_005592e1(param_1,s__6_16g_0065d570,local_10,local_c);
    FUN_005592e1(param_1,&DAT_0063bb6c);
  }
  return;
}


