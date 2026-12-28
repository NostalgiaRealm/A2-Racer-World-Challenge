
/* ==== FUN_004ab660 @ 004ab660 ==== 
 * signature: undefined FUN_004ab660(void)
 * body: 004ab660-004abfae
 */

undefined1 * __thiscall FUN_004ab660(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_c;
  int *local_8;
  int *local_4;
  
  puVar3 = (undefined1 *)FUN_00423d90(0x18);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined2 *)(puVar3 + 5) = 0;
    *(undefined2 *)(puVar3 + 7) = 0;
    FUN_00478090(param_1 + 0x10c);
    *(undefined4 *)(puVar3 + 0x10) = 0;
    FUN_00477f20();
  }
  FUN_00478090(param_2);
  local_8 = (int *)FUN_004774b0(&local_4,s__________________________________00643800);
  uVar4 = FUN_004774b0(&param_2,s_PhysicsDebug__s_out_txt_006437ac,*(int *)(param_1 + 0x10c) + 6);
  piVar1 = (int *)(param_1 + 0x110);
  if ((DAT_0066578d != '\0') && (cVar2 = FUN_00478290(piVar1), cVar2 != '\0')) {
    if (*(int *)(param_1 + 0x114) != 0) {
      FUN_00559a4b(*(int *)(param_1 + 0x114));
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
    FUN_004780e0(uVar4);
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined1 *)(param_1 + 0x11c) = 1;
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  FUN_004780a0();
  if (DAT_0066578d != '\0') {
    if ((*(int *)(param_1 + 0x114) == 0) && (*(char *)(param_1 + 0x11c) != '\0')) {
      *(undefined4 *)(param_1 + 0x118) = 0;
      iVar5 = FUN_0055a770(*piVar1 + 6,&DAT_006437fc);
      *(int *)(param_1 + 0x114) = iVar5;
      if (iVar5 == 0) {
        *(undefined1 *)(param_1 + 0x11c) = 0;
      }
    }
    if ((*(int *)(param_1 + 0x114) != 0) &&
       (FUN_005592e1(*(int *)(param_1 + 0x114),&DAT_0063ba34,*local_8 + 6),
       10 < *(int *)(param_1 + 0x118))) {
      if (*(int *)(param_1 + 0x114) != 0) {
        FUN_00559a4b(*(int *)(param_1 + 0x114));
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
  }
  FUN_004780a0();
  local_4 = (int *)FUN_004774b0(&local_8,s____>__s_006437f4,local_c + 6);
  uVar4 = FUN_004774b0(&param_2,s_PhysicsDebug__s_out_txt_006437ac,*(int *)(param_1 + 0x10c) + 6);
  if ((DAT_0066578d != '\0') && (cVar2 = FUN_00478290(piVar1), cVar2 != '\0')) {
    if (*(int *)(param_1 + 0x114) != 0) {
      FUN_00559a4b(*(int *)(param_1 + 0x114));
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
    FUN_004780e0(uVar4);
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined1 *)(param_1 + 0x11c) = 1;
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  iVar5 = 0;
  FUN_004780a0();
  if (DAT_0066578d != '\0') {
    if ((*(int *)(param_1 + 0x114) == 0) && (*(char *)(param_1 + 0x11c) != '\0')) {
      *(undefined4 *)(param_1 + 0x118) = 0;
      iVar6 = FUN_0055a770(*piVar1 + 6,&DAT_006437fc);
      *(int *)(param_1 + 0x114) = iVar6;
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + 0x11c) = 0;
      }
    }
    if ((*(int *)(param_1 + 0x114) != 0) &&
       (FUN_005592e1(*(int *)(param_1 + 0x114),&DAT_0063ba34,*local_4 + 6),
       10 < *(int *)(param_1 + 0x118))) {
      if (*(int *)(param_1 + 0x114) != 0) {
        FUN_00559a4b(*(int *)(param_1 + 0x114));
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
  }
  FUN_004780a0();
  if (DAT_006645ec == 0) {
    iVar6 = FUN_00423d90(0x20);
    if (iVar6 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  uVar4 = FUN_00478970(&local_c);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665698,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_0066565c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665660,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665654,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665644,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665550,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_0066567c,0x3f800000);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665594,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665570,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665530,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665688,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665528,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_006655b4,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_0066558c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_0066566c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_0066562c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665620,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_0066554c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_006656a0,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665558,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_006655f4,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_0066552c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665684,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665690,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_00665650,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_006655b0,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_006655ac,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_006655c8,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665610,&DAT_006655c0,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_006656a4,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_006655d0,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_006655f8,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_006655a0,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_006655ec,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_006655b8,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_0066553c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_00665668,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_00665540,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_00665568,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665544,&DAT_00665638,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_00665520,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_00665524,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_00665554,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_0066555c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_00665548,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_006655d4,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_006655cc,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_006655c4,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_006655bc,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_006655d8,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_00665680,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_00665600,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_0066556c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_00665590,0);
  FUN_004ac190(puVar3,uVar4,&DAT_00665624,&DAT_0066564c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_006655dc,&DAT_00665634,0);
  FUN_004ac190(puVar3,uVar4,&DAT_006655dc,&DAT_0066560c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_006655dc,&DAT_0066569c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_006655dc,&DAT_00665608,0);
  FUN_004ac190(puVar3,uVar4,&DAT_006655dc,&DAT_00665674,0);
  FUN_004ac190(puVar3,uVar4,&DAT_006655dc,&DAT_00665694,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_00665580,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_00665584,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_00665588,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_00665578,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_0066557c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_00665574,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_006655e8,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_006655e4,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_006655e0,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_00665604,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_006655fc,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_00665618,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_0066559c,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_00665628,0);
  FUN_004ac190(puVar3,uVar4,&DAT_0066563c,&DAT_00665670,0);
  FUN_004ac190(puVar3,uVar4,&DAT_006655f0,&DAT_006655a4,0);
  FUN_00479ef0(DAT_006655f0 + 6);
  FUN_0047a670(DAT_006655a4 + 6,&DAT_0063f830);
  FUN_0047b470(&param_2);
  FUN_00477610();
  local_4 = (int *)__ftol();
  FUN_004780a0();
  local_4 = (int *)__ftol();
  if (0 < (int)local_4) {
    do {
      FUN_004774b0(&param_2,&DAT_006430d0,DAT_00665598 + 6,iVar5);
      FUN_004ac190(puVar3,uVar4,&DAT_006655f0,&param_2,0);
      FUN_004780a0();
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_4);
  }
  FUN_004780a0();
  return puVar3;
}


