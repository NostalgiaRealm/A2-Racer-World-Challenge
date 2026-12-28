
/* ==== FUN_00602176 @ 00602176 ==== 
 * signature: undefined FUN_00602176(void)
 * body: 00602176-0060217f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00602176(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  char unaff_BL;
  int unaff_EDI;
  int iVar7;
  bool in_ZF;
  int in_stack_00000014;
  int in_stack_0000001c;
  int in_stack_00000020;
  
  if (!in_ZF) {
    iVar1 = *(int *)(*(int *)((in_EAX & 0xffffff1c) + 0x34) + 4);
    if (*(int *)(*(int *)(in_stack_00000020 + 0x34) + 4) == iVar1) {
      in_stack_00000014 = 1;
    }
    else {
      FUN_005dbb70((undefined4 *)(in_stack_00000020 + 0x34),0,iVar1);
    }
    if (3 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_mergesimplex__update_vertex_n_0066261c,
                   *(undefined4 *)(in_stack_0000001c + 0x4c));
    }
    iVar2 = *(int *)(in_stack_0000001c + 0x34);
    if (iVar2 != 0) {
      piVar4 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        if ((iVar2 == iVar1) && (in_stack_00000014 == 0)) {
          FUN_005dc730(*(undefined4 *)(iVar2 + 0xc),in_stack_0000001c,in_stack_00000020);
        }
        else {
          FUN_005dbf30(*(undefined4 *)(iVar2 + 0xc),in_stack_0000001c);
          if (*(int *)(*(int *)(iVar2 + 0xc) + 8) == 0) {
            DAT_006682c0 = DAT_006682c0 + 1;
            if (1 < DAT_006675d0) {
              FUN_005592e1(DAT_00667d54,s_qh_mergevertex_del__deleted_v_d_w_006625e0,
                           *(uint *)(iVar2 + 0x14) & 0xffffff,
                           *(undefined4 *)(in_stack_0000001c + 0x4c),
                           *(undefined4 *)(in_stack_00000020 + 0x4c));
            }
            FUN_005dc0d0(*(undefined4 *)(in_stack_00000020 + 0x34),iVar2);
            *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x8000000;
            FUN_005dbc20(&DAT_00667e58,iVar2);
          }
        }
        iVar2 = *piVar4;
      }
    }
    if (3 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_mergesimplex__merge_ridges_an_006625a0,
                   *(undefined4 *)(in_stack_0000001c + 0x4c),
                   *(undefined4 *)(in_stack_00000020 + 0x4c));
    }
    piVar4 = (int *)(in_stack_00000020 + 0x3c);
    DAT_00667e38 = DAT_00667e38 + 1;
    if (*piVar4 != 0) {
      piVar6 = (int *)(*piVar4 + 4);
      iVar2 = *piVar6;
      while (iVar2 != 0) {
        piVar6 = piVar6 + 1;
        *(int *)(iVar2 + 0x48) = DAT_00667e38;
        iVar2 = *piVar6;
      }
    }
    iVar2 = *(int *)(in_stack_0000001c + 0x38);
    if (iVar2 != 0) {
      piVar6 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar6 = piVar6 + 1;
        iVar7 = *(int *)(iVar2 + 4);
        if (iVar7 == in_stack_0000001c) {
          iVar7 = *(int *)(iVar2 + 8);
        }
        if (iVar7 == in_stack_00000020) {
          FUN_005dbf30(*(undefined4 *)(in_stack_00000020 + 0x38));
          FUN_005dc270(iVar2);
          FUN_005e71c0(iVar2,0x10);
          FUN_005dbf30(*piVar4,in_stack_0000001c);
        }
        else {
          FUN_005dbc20(in_stack_00000020 + 0x38,iVar2);
          if (*(int *)(iVar7 + 0x48) == DAT_00667e38) {
            if ((*(uint *)(iVar7 + 0x50) & 0x1000) != 0) {
              FUN_00600240(iVar7);
            }
            iVar3 = *(int *)(iVar7 + 0x3c);
            if (*(int *)(iVar3 + 4) == in_stack_0000001c) {
              FUN_005dbf30(iVar3,in_stack_00000020);
              FUN_005dc730(*(undefined4 *)(iVar7 + 0x3c),in_stack_0000001c,in_stack_00000020);
            }
            else {
              FUN_005dbf30(iVar3,in_stack_0000001c);
            }
          }
          else {
            FUN_005dbc20(piVar4,iVar7);
            FUN_005dc730(*(undefined4 *)(iVar7 + 0x3c),in_stack_0000001c,in_stack_00000020);
            *(int *)(iVar7 + 0x48) = DAT_00667e38;
          }
          if (*(int *)(iVar2 + 4) == in_stack_0000001c) {
            *(int *)(iVar2 + 4) = in_stack_00000020;
          }
          else {
            *(int *)(iVar2 + 8) = in_stack_00000020;
          }
        }
        iVar2 = *piVar6;
      }
    }
    *(undefined4 *)(*(int *)(in_stack_0000001c + 0x38) + 4) = 0;
    if (2 < DAT_006675d0) {
      if (iVar1 == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = *(uint *)(iVar1 + 0x14) & 0xffffff;
      }
      FUN_005592e1(DAT_00667d54,s_qh_mergesimplex__merged_simplex_f_00662560,
                   *(undefined4 *)(in_stack_0000001c + 0x4c),uVar5,
                   *(undefined4 *)(in_stack_00000020 + 0x4c));
    }
    return;
  }
  *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + unaff_BL;
  func_0x00559a0d();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


