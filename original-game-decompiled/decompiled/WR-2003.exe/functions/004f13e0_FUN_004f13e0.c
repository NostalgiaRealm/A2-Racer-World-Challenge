
/* ==== FUN_004f13e0 @ 004f13e0 ==== 
 * signature: undefined FUN_004f13e0(void)
 * body: 004f13e0-004f1555
 */

void FUN_004f13e0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  int local_20;
  int local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [12];
  undefined4 local_8;
  undefined1 local_4;
  
  uVar2 = FUN_004fe430();
  FUN_00477f50(uVar2);
  if (*(short *)(local_1c + 2) != 0) {
    FUN_00477f50(&PTR_FUN_00644aa0);
    FUN_00477f50(s_EffectFade_INI_00647aa8);
    puVar7 = local_18;
    piVar6 = &local_20;
    puVar5 = local_14;
    FUN_004825b0(puVar5,piVar6,puVar7);
    FUN_00482570(puVar5,piVar6,puVar7);
    FUN_004780a0();
    FUN_004780a0();
    if (DAT_006645ec == 0) {
      iVar3 = FUN_00423d90(0x20);
      if (iVar3 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    iVar3 = FUN_00478720(local_14,0);
    if (iVar3 != 0) {
      iVar4 = 0;
      iVar3 = FUN_00478e80();
      if (0 < iVar3) {
        do {
          uVar2 = FUN_00478e70(iVar4);
          FUN_0047aa70(&local_20,s_Wildcard_00647a9c,&DAT_006633a4);
          if (*(short *)(local_20 + 2) != 0) {
            FUN_00477f20();
            local_8 = 0;
            local_4 = 0;
            FUN_006062c0(&local_20);
            cVar1 = FUN_00606410(&local_1c);
            if (cVar1 != '\0') {
              FUN_004f1330(uVar2);
              FUN_004780a0();
              FUN_004780a0();
              break;
            }
            FUN_004780a0();
          }
          FUN_004780a0();
          iVar4 = iVar4 + 1;
          iVar3 = FUN_00478e80();
        } while (iVar4 < iVar3);
      }
    }
    FUN_004780a0();
  }
  FUN_004780a0();
  return;
}


