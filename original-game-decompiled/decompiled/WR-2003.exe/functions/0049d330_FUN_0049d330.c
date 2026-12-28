
/* ==== FUN_0049d330 @ 0049d330 ==== 
 * signature: undefined FUN_0049d330(void)
 * body: 0049d330-0049d336;0049d338-0049d48b
 */

void __fastcall FUN_0049d330(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 *puStack_8;
  undefined1 auStack_4 [4];
  
  if (*(int *)(param_1 + 0x38) != 0) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      puVar4 = (undefined4 *)FUN_00423d90(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x38);
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_006181e8;
        puVar4[2] = uVar2;
        FUN_00477f50(PTR_s_DefaultMaterial_00641ff8);
        FUN_00496a10(local_10,0x3f800000,0x3ecccccd);
        FUN_004780a0();
      }
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
      puVar3 = *(undefined4 **)(param_1 + 0x3c);
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
        }
      }
      *(undefined4 **)(param_1 + 0x3c) = puVar4;
    }
    FUN_00477f50(&DAT_0063953c);
    FUN_00477f50(s_material_ini_0064210c);
    FUN_00482570(auStack_4,local_10,local_c);
    FUN_004780a0();
    FUN_004780a0();
    if (DAT_006645ec == 0) {
      iVar5 = FUN_00423d90(0x20);
      if (iVar5 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    FUN_00478980(&puStack_8,auStack_4);
    FUN_0049e420(puStack_8);
    if (puStack_8 != (undefined4 *)0x0) {
      iVar5 = puStack_8[1];
      puStack_8[1] = iVar5 + -1;
      if ((iVar5 + -1 == 0) && (puStack_8[1] = -1, puStack_8 != (undefined4 *)0x0)) {
        (**(code **)*puStack_8)(1);
      }
    }
    FUN_004780a0();
  }
  return;
}


