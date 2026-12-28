
/* ==== FUN_004ecc70 @ 004ecc70 ==== 
 * signature: undefined FUN_004ecc70(void)
 * body: 004ecc70-004ecde9
 */

void FUN_004ecc70(void)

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
  
  piVar6 = &local_20;
  uVar2 = FUN_00588af0();
  FUN_00475d20(uVar2);
  if (*(short *)(local_1c + 2) != 0) {
    FUN_00475d20(&PTR_FUN_006366f8);
    FUN_00475d20(s_EffectFade_INI_00639658);
    puVar7 = local_18;
    puVar5 = local_14;
    FUN_00480530(puVar5,&local_20,puVar7);
    FUN_004804f0(puVar5,piVar6,puVar7);
    FUN_00475e70();
    FUN_00475e70();
    if (DAT_006560b8 == 0) {
      iVar3 = thunk_FUN_00479a60(0x20);
      if (iVar3 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    iVar3 = FUN_004764b0(local_14,0);
    if (iVar3 != 0) {
      iVar4 = 0;
      iVar3 = FUN_00476b80();
      if (0 < iVar3) {
        do {
          uVar2 = FUN_00476b70(iVar4);
          FUN_00478720(&local_20,s_Wildcard_0063964c,&DAT_00654ebc);
          if (*(short *)(local_20 + 2) != 0) {
            FUN_00475cf0();
            local_8 = 0;
            local_4 = 0;
            FUN_005fa0c0(&local_20);
            cVar1 = FUN_005fa1c0(&local_1c);
            if (cVar1 != '\0') {
              FUN_004ecbc0(uVar2);
              FUN_00475e70();
              FUN_00475e70();
              break;
            }
            FUN_00475e70();
          }
          FUN_00475e70();
          iVar4 = iVar4 + 1;
          iVar3 = FUN_00476b80();
        } while (iVar4 < iVar3);
      }
    }
    FUN_00475e70();
  }
  FUN_00475e70();
  return;
}


