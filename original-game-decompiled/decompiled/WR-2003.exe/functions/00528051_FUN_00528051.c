
/* ==== FUN_00528051 @ 00528051 ==== 
 * signature: undefined FUN_00528051(void)
 * body: 00528051-005285b9
 */

void __fastcall FUN_00528051(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*(int *)(param_1 + 0xf4) == 1) {
    FUN_0051cac2(0,0);
    FUN_0051cac2(5,0);
    FUN_0051cac2(8,0);
    FUN_0051cac2(7,0);
    FUN_0051cac2(6,0);
    FUN_0051cac2(1,0);
    FUN_0051cac2(2,0);
    FUN_0051cac2(3,0);
    FUN_0051cac2(4,0);
    FUN_00477f50(&DAT_0066645c);
    FUN_0051c7fc(0,0,local_10);
    FUN_004780a0();
    FUN_00477f50(&DAT_00666460);
    FUN_0051c7fc(1,0,local_14);
    FUN_004780a0();
    FUN_0053a930();
    iVar2 = FUN_00538740();
    if (-1 < iVar2) {
      if (iVar2 < 2) {
        piVar1 = (int *)FUN_0053b560(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053d1f0(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053d210(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053aca0(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053acc0(1);
        (**(code **)(*piVar1 + 0x94))();
      }
      else if (iVar2 == 2) {
        piVar1 = (int *)FUN_0053b560(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053d1f0(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053d210(1);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053aca0(1);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053acc0(0);
        (**(code **)(*piVar1 + 0x94))();
      }
    }
  }
  else if (*(int *)(param_1 + 0xf4) == 2) {
    FUN_0051cac2(0,0);
    FUN_0051cac2(5,0);
    FUN_0051cac2(8,0);
    FUN_0051cac2(7,0);
    FUN_0051cac2(6,0);
    FUN_0051cac2(1,1);
    FUN_0051cac2(2,0);
    FUN_0051cac2(3,0);
    FUN_0051cac2(4,1);
    FUN_0051c964(0,1,0x40b);
    FUN_00477f50(&DAT_00666464);
    FUN_0051c7fc(1,0,local_18);
    FUN_004780a0();
    FUN_0053a930();
    iVar2 = FUN_00538740();
    if (-1 < iVar2) {
      if (iVar2 < 2) {
        piVar1 = (int *)FUN_0053b560(1);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053d1f0(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053d210(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053aca0(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053acc0(0);
        (**(code **)(*piVar1 + 0x94))();
      }
      else if (iVar2 == 2) {
        piVar1 = (int *)FUN_0053b560(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053d1f0(0);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053d210(1);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053aca0(1);
        (**(code **)(*piVar1 + 0x94))();
        piVar1 = (int *)FUN_0053acc0(0);
        (**(code **)(*piVar1 + 0x94))();
      }
    }
  }
  else {
    FUN_0051cac2(0,0);
    FUN_0051cac2(5,0);
    FUN_0051cac2(8,0);
    FUN_0051cac2(7,0);
    FUN_0051cac2(6,0);
    FUN_0051cac2(1,0);
    FUN_0051cac2(2,0);
    FUN_0051cac2(3,0);
    FUN_0051cac2(4,0);
    FUN_00477f50(&DAT_00666454);
    FUN_0051c7fc(0,0,local_8);
    FUN_004780a0();
    FUN_00477f50(&DAT_00666458);
    FUN_0051c7fc(1,0,local_c);
    FUN_004780a0();
    piVar1 = (int *)FUN_0053b560(0);
    (**(code **)(*piVar1 + 0x94))();
    piVar1 = (int *)FUN_0053d1f0(0);
    (**(code **)(*piVar1 + 0x94))();
    piVar1 = (int *)FUN_0053d210(0);
    (**(code **)(*piVar1 + 0x94))();
    piVar1 = (int *)FUN_0053aca0(0);
    (**(code **)(*piVar1 + 0x94))();
    piVar1 = (int *)FUN_0053acc0(0);
    (**(code **)(*piVar1 + 0x94))();
  }
  return;
}


