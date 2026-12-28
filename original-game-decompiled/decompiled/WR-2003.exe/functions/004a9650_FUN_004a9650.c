
/* ==== FUN_004a9650 @ 004a9650 ==== 
 * signature: undefined FUN_004a9650(void)
 * body: 004a9650-004a98c0
 */

void __thiscall
FUN_004a9650(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint param_6,int param_7)

{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  param_1[1] = param_2;
  iVar3 = FUN_00423d90(0x654);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004935f0();
  }
  param_1[3] = uVar4;
  FUN_004a4390(param_2,param_3,param_4,param_5,param_6);
  FUN_00477f50(PTR_s_vehicle_body_00642034);
  iVar3 = FUN_00496970(local_4);
  if (iVar3 == 0) {
    FUN_00477f50(PTR_s_DefaultMaterial_00641ff8);
    iVar3 = FUN_00496970(local_c);
    FUN_004780a0();
  }
  *(int *)(param_1[3] + 0x18) = iVar3;
  FUN_004780a0();
  DAT_00665780 = DAT_00665780 | param_6 & 0xfffff800;
  FUN_00477f20();
  cVar2 = FUN_004a98f0(param_1 + 0x13,param_1[0x15],local_8);
  if (cVar2 == '\0') {
    FUN_004a9b20();
  }
  else {
    if (DAT_00665788 == (undefined1 *)0x0) {
      puVar5 = (undefined1 *)FUN_00423d90(0x14);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        *puVar5 = 0;
        FUN_004dcef0();
        puVar5[0x10] = 0;
        FUN_004ad720();
        puVar5[0x10] = 1;
      }
      DAT_0066578c = 1;
      DAT_00665788 = puVar5;
    }
    iVar3 = 0;
    puVar1 = (ushort *)(DAT_00665788 + 5);
    if (*(short *)(DAT_00665788 + 5) == 0) {
LAB_004a980c:
      FUN_004a9b20();
    }
    else {
      piVar6 = (int *)(DAT_00665788 + 1);
      do {
        FUN_00478090(*(int *)(*piVar6 + iVar3 * 4) + 0x10c);
        cVar2 = FUN_00478230(local_c);
        if (cVar2 != '\0') {
          FUN_004780a0();
          if (((iVar3 < 0) || ((int)(uint)*puVar1 <= iVar3)) ||
             (iVar3 = *(int *)(*piVar6 + iVar3 * 4), iVar3 == 0)) goto LAB_004a980c;
          cVar2 = FUN_004a98d0(param_7);
          if ((cVar2 == '\0') ||
             (iVar3 = *(int *)(*(int *)(iVar3 + 0xfc) + param_7 * 4), iVar3 == 0))
          goto LAB_004a980c;
          if (DAT_00665788 == (undefined1 *)0x0) {
            puVar5 = (undefined1 *)FUN_00423d90(0x14);
            if (puVar5 == (undefined1 *)0x0) {
              puVar5 = (undefined1 *)0x0;
            }
            else {
              *puVar5 = 0;
              FUN_004dcef0();
              puVar5[0x10] = 0;
              FUN_004ad720();
              puVar5[0x10] = 1;
            }
            DAT_0066578c = 1;
            DAT_00665788 = puVar5;
          }
          FUN_004ad9a0(param_1[3],iVar3);
          goto LAB_004a9877;
        }
        FUN_004780a0();
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*puVar1);
      FUN_004a9b20();
    }
  }
LAB_004a9877:
  FUN_004a94a0(param_2,param_3,param_4,param_5,param_6);
  (**(code **)*param_1)(param_4);
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  param_1[3] = 0;
  FUN_004780a0();
  return;
}


