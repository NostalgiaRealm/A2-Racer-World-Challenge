
/* ==== FUN_00506380 @ 00506380 ==== 
 * signature: undefined FUN_00506380(void)
 * body: 00506380-00506523
 */

void __thiscall FUN_00506380(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00477f20();
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 2:
    puVar3 = local_10;
    puVar4 = &DAT_006492f8;
    FUN_00477e60(local_c,s_host0____006492e8,param_2,puVar3,&DAT_006492f8);
    uVar1 = FUN_00477a70(puVar3,puVar4);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_004780a0();
    FUN_004fd3d0(1);
    FUN_004fc970(s_file__0063b40c,local_18 + 6);
    FUN_004fc800(s_file__0063b40c,s_host0____006492e8);
    FUN_004780a0();
    return;
  case 1:
    puVar3 = local_8;
    puVar4 = &DAT_006492f8;
    FUN_00477e60(local_4,s_cdrom0___006492dc,param_2,puVar3,&DAT_006492f8);
    uVar1 = FUN_00477a70(puVar3,puVar4);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_004780a0();
    FUN_004fd3d0(0);
    FUN_004fd3e0(1);
    FUN_004fc970(s_file__0063b40c,local_18 + 6);
    FUN_004fc800(s_file__0063b40c,s_cdrom0___006492dc);
    break;
  case 3:
    puVar2 = &param_2;
    puVar4 = &DAT_006492f8;
    FUN_00477e60(local_14,&DAT_006492f4,param_2,puVar2,&DAT_006492f8);
    uVar1 = FUN_00477a70(puVar2,puVar4);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_004780a0();
    FUN_004fc800(s_file__0063b40c,&DAT_006492f4);
    FUN_004fc970(s_file__0063b40c,local_18 + 6);
    FUN_004fd3d0(1);
    FUN_004780a0();
    return;
  }
  FUN_004780a0();
  return;
}


