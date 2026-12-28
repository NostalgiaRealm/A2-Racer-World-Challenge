
/* ==== FUN_004a8fb0 @ 004a8fb0 ==== 
 * signature: undefined FUN_004a8fb0(void)
 * body: 004a8fb0-004a98fa
 */

undefined1 * __thiscall FUN_004a8fb0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_10;
  undefined1 local_c [4];
  int *local_8;
  int local_4;
  
  puVar3 = (undefined1 *)thunk_FUN_00479a60(0x18);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined2 *)(puVar3 + 5) = 0;
    *(undefined2 *)(puVar3 + 7) = 0;
    FUN_00475e60(param_1 + 0x10c);
    *(undefined4 *)(puVar3 + 0x10) = 0;
    FUN_00475cf0();
  }
  FUN_00475e60(param_2);
  local_8 = (int *)FUN_00475330(&local_4,s__________________________________006354b0);
  param_2 = FUN_00475330(local_c,s_PhysicsDebug__s_out_txt_00635458,*(int *)(param_1 + 0x10c) + 6);
  piVar1 = (int *)(param_1 + 0x110);
  if ((DAT_00657241 != '\0') && (cVar2 = FUN_00476060(piVar1), cVar2 != '\0')) {
    if (*(int *)(param_1 + 0x114) != 0) {
      FUN_00553efb(*(int *)(param_1 + 0x114));
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
    FUN_00475eb0(param_2);
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0;
    *(undefined1 *)(param_1 + 0x11c) = 1;
  }
  FUN_00475e70();
  if (DAT_00657241 != '\0') {
    if ((*(int *)(param_1 + 0x114) == 0) && (*(char *)(param_1 + 0x11c) != '\0')) {
      *(undefined4 *)(param_1 + 0x118) = 0;
      iVar4 = FUN_00554c20(*piVar1 + 6,&DAT_006354a8);
      *(int *)(param_1 + 0x114) = iVar4;
      if (iVar4 == 0) {
        *(undefined1 *)(param_1 + 0x11c) = 0;
      }
    }
    if ((*(int *)(param_1 + 0x114) != 0) &&
       (FUN_00553791(*(int *)(param_1 + 0x114),&DAT_0062d944,*local_8 + 6),
       10 < *(int *)(param_1 + 0x118))) {
      if (*(int *)(param_1 + 0x114) != 0) {
        FUN_00553efb(*(int *)(param_1 + 0x114));
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
  }
  FUN_00475e70();
  local_8 = (int *)FUN_00475330(local_c,s____>__s_006354a0,local_10 + 6);
  param_2 = FUN_00475330(&local_4,s_PhysicsDebug__s_out_txt_00635458,*(int *)(param_1 + 0x10c) + 6);
  if ((DAT_00657241 != '\0') && (cVar2 = FUN_00476060(piVar1), cVar2 != '\0')) {
    if (*(int *)(param_1 + 0x114) != 0) {
      FUN_00553efb(*(int *)(param_1 + 0x114));
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
    FUN_00475eb0(param_2);
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0;
    *(undefined1 *)(param_1 + 0x11c) = 1;
  }
  iVar4 = 0;
  FUN_00475e70();
  if (DAT_00657241 != '\0') {
    if ((*(int *)(param_1 + 0x114) == 0) && (*(char *)(param_1 + 0x11c) != '\0')) {
      *(undefined4 *)(param_1 + 0x118) = 0;
      iVar5 = FUN_00554c20(*piVar1 + 6,&DAT_006354a8);
      *(int *)(param_1 + 0x114) = iVar5;
      if (iVar5 == 0) {
        *(undefined1 *)(param_1 + 0x11c) = 0;
      }
    }
    if ((*(int *)(param_1 + 0x114) != 0) &&
       (FUN_00553791(*(int *)(param_1 + 0x114),&DAT_0062d944,*local_8 + 6),
       10 < *(int *)(param_1 + 0x118))) {
      if (*(int *)(param_1 + 0x114) != 0) {
        FUN_00553efb(*(int *)(param_1 + 0x114));
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
  }
  FUN_00475e70();
  if (DAT_006560b8 == 0) {
    iVar5 = thunk_FUN_00479a60(0x20);
    if (iVar5 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  uVar6 = FUN_004766f0(&local_10);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657150,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657114,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657118,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_0065710c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_006570fc,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657008,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657134,0x3f800000);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_0065704c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657028,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00656fe8,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657140,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00656fe0,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_0065706c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657044,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657124,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_006570e4,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_006570d8,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657004,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657158,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657010,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_006570ac,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00656fe4,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_0065713c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657148,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657108,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657068,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657064,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657080,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570c8,&DAT_00657078,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_0065715c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_00657088,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_006570b0,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_00657058,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_006570a4,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_00657070,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_00656ff4,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_00657120,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_00656ff8,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_00657020,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00656ffc,&DAT_006570f0,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00656fd8,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00656fdc,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_0065700c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00657014,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00657000,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_0065708c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00657084,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_0065707c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00657074,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00657090,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00657138,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_006570b8,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00657024,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00657048,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570dc,&DAT_00657104,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00657094,&DAT_006570ec,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00657094,&DAT_006570c4,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00657094,&DAT_00657154,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00657094,&DAT_006570c0,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00657094,&DAT_0065712c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_00657094,&DAT_0065714c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_00657038,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_0065703c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_00657040,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_00657030,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_00657034,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_0065702c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_006570a0,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_0065709c,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_00657098,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_006570bc,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_006570b4,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_006570d0,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_00657054,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_006570e0,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570f4,&DAT_00657128,0);
  FUN_004a9ae0(puVar3,uVar6,&DAT_006570a8,&DAT_0065705c,0);
  FUN_00477bd0(DAT_006570a8 + 6);
  FUN_00478330(DAT_0065705c + 6,&DAT_0063158c);
  FUN_00479110(&param_2);
  FUN_00475470();
  local_4 = __ftol();
  FUN_00475e70();
  local_4 = __ftol();
  if (0 < local_4) {
    do {
      FUN_00475330(&param_2,&DAT_00634dbc,DAT_00657050 + 6,iVar4);
      FUN_004a9ae0(puVar3,uVar6,&DAT_006570a8,&param_2,0);
      FUN_00475e70();
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_4);
  }
  FUN_00475e70();
  return puVar3;
}


