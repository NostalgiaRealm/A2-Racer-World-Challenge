
/* ==== FUN_005fe275 @ 005fe275 ==== 
 * signature: undefined FUN_005fe275(void)
 * body: 005fe275-005fe27f
 */

undefined1 __fastcall
FUN_005fe275(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 in_EAX;
  int unaff_EBX;
  undefined4 *puVar5;
  int *piVar6;
  int unaff_ESI;
  int iStack_c;
  
  *(int *)(unaff_EBX + 0x5e5f08c4) = *(int *)(unaff_EBX + 0x5e5f08c4) + 1;
  out(param_2,in_EAX);
  *(int *)(unaff_EBX + 0x5e5f04c4) = *(int *)(unaff_EBX + 0x5e5f04c4) + 1;
  uVar3 = in(0xfff5);
  if (param_4 != 0) {
    if (param_5 == 0) {
      uVar3 = FUN_005592e1(param_4,s_NULLvertex_00660fb4);
      return uVar3;
    }
    uVar4 = FUN_005de850(*(undefined4 *)(param_5 + 8),*(uint *)(param_5 + 0x14) & 0xffffff,
                         unaff_ESI * -0x74aa0001);
    FUN_005592e1(param_4,s___p_d__v_d___00660fa4,uVar4);
    puVar5 = *(undefined4 **)(param_5 + 8);
    if ((puVar5 != (undefined4 *)0x0) && (DAT_006677a4 != 0)) {
      iStack_c = DAT_006677a4;
      do {
        puVar1 = puVar5 + 1;
        uVar4 = *puVar5;
        puVar5 = puVar5 + 2;
        FUN_005592e1(param_4,s__5_2g_00660f9c,uVar4,*puVar1);
        iStack_c = iStack_c + -1;
      } while (iStack_c != 0);
    }
    if ((*(uint *)(param_5 + 0x14) & 0x8000000) != 0) {
      FUN_005592e1(param_4,s_deleted_00660f90);
    }
    if ((*(uint *)(param_5 + 0x14) & 0x4000000) != 0) {
      FUN_005592e1(param_4,s_ridgedeleted_00660f80);
    }
    FUN_005592e1(param_4,&DAT_0063bb6c);
    uVar3 = 0;
    if (*(int *)(param_5 + 0xc) != 0) {
      FUN_005592e1(param_4,s_neighbors__00660f70);
      iVar2 = *(int *)(param_5 + 0xc);
      if (iVar2 != 0) {
        piVar6 = (int *)(iVar2 + 4);
        iVar2 = *(int *)(iVar2 + 4);
        while (iVar2 != 0) {
          piVar6 = piVar6 + 1;
          FUN_005592e1(param_4,&DAT_0065f8c0,*(undefined4 *)(iVar2 + 0x4c));
          iVar2 = *piVar6;
        }
      }
      uVar3 = FUN_005592e1(param_4,&DAT_0063bb6c);
    }
  }
  return uVar3;
}


