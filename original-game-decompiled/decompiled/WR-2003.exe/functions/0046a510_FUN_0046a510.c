
/* ==== FUN_0046a510 @ 0046a510 ==== 
 * signature: undefined FUN_0046a510(void)
 * body: 0046a510-0046a653
 */

undefined4 * __thiscall FUN_0046a510(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x378);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_00468990(param_2,param_1);
  FUN_00477f50(s_Checked_0063e950);
  FUN_00474cc0(&param_2,0,1);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  puVar3[0xc0] = &PTR_FUN_006160e4;
  FUN_004780a0();
  *puVar3 = &PTR_FUN_006167ac;
  FUN_0046f4e0(puVar3);
  FUN_00477f50(s_Group_0063f060);
  puVar1 = puVar3 + 0xd2;
  FUN_0046f480(local_8);
  *(undefined1 *)(puVar3 + 0xd6) = 0;
  *(undefined1 *)((int)puVar3 + 0x359) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  puVar3[0xdb] = 0;
  puVar3[0xdc] = 0;
  puVar3[0xdd] = 0;
  *puVar1 = &PTR_FUN_0061609c;
  FUN_004780a0();
  *puVar3 = &PTR_FUN_00616cfc;
  puVar2 = (undefined4 *)puVar3[0xd4];
  if (puVar3 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar4 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar5 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar5 == puVar1) {
            FUN_0047b740(iVar4,1);
            break;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    puVar3[0xd4] = puVar3;
    local_4 = puVar1;
    FUN_004b6b50(&local_4);
  }
  return puVar3;
}


