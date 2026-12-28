
/* ==== FUN_00511c20 @ 00511c20 ==== 
 * signature: undefined FUN_00511c20(void)
 * body: 00511c20-00511df3
 */

void __fastcall FUN_00511c20(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (((*(char *)(param_1 + 0xeb) == '\0') &&
      (*(undefined1 *)(param_1 + 0xeb) = 1, (*(uint *)(param_1 + 8) >> 3 & 1) != 0)) &&
     (iVar5 = *(int *)(param_1 + 0x6c), iVar5 != 0)) {
    iVar3 = FUN_0056bea0(0);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      FUN_0048d820(iVar3);
    }
    puVar4 = (undefined4 *)FUN_0047bb40(0x20);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00407c90();
      *puVar4 = &PTR_FUN_00614868;
      FUN_00407c60(0,0);
      FUN_00407c30(6,0xf,1);
      FUN_00407c30(7,0xf,5);
      FUN_00407c60(0,9);
      FUN_00407c30(0,7,10);
      *(undefined1 *)(puVar4 + 6) = 0;
      puVar4[7] = 1;
    }
    *(ushort *)(puVar4 + 5) = *(ushort *)(puVar4 + 5) & 0xfeed | 0xec;
    FUN_00407c60(1,0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    FUN_0041b6b0(puVar4);
    cVar2 = FUN_00511a80(iVar5,1);
    if (cVar2 == '\0') {
      iVar5 = FUN_0047bb40(0x5c);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00583200();
      }
      iVar3 = *(int *)(iVar5 + 0x54);
      *(undefined4 *)(iVar5 + 0x1c) = DAT_00667150;
      *(undefined4 *)(iVar5 + 0x20) = DAT_00667154;
      uVar1 = DAT_00667158;
      *(int *)(iVar5 + 0x54) = iVar3 + 1;
      *(undefined4 *)(iVar5 + 0x24) = uVar1;
      *(undefined4 *)(iVar5 + 0x28) = DAT_00667150;
      *(undefined4 *)(iVar5 + 0x2c) = DAT_00667154;
      uVar1 = DAT_00667158;
      *(int *)(iVar5 + 0x54) = iVar3 + 2;
      *(undefined4 *)(iVar5 + 0x30) = uVar1;
      *(undefined4 *)(iVar5 + 0x34) = DAT_00666b40;
      *(undefined4 *)(iVar5 + 0x38) = DAT_00666b44;
      uVar1 = DAT_00666b48;
      *(int *)(iVar5 + 0x54) = iVar3 + 3;
      *(undefined4 *)(iVar5 + 0x3c) = uVar1;
      *(undefined4 *)(iVar5 + 0x40) = DAT_00666b40;
      *(undefined4 *)(iVar5 + 0x44) = DAT_00666b44;
      uVar1 = DAT_00666b48;
      *(int *)(iVar5 + 0x54) = iVar3 + 6;
      *(undefined4 *)(iVar5 + 0x48) = uVar1;
      *(undefined4 *)(iVar5 + 0x4c) = 0x41200000;
      *(undefined4 *)(iVar5 + 0x50) = 0x3f800000;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      FUN_0041b6b0(iVar5);
    }
    FUN_0056c210();
  }
  return;
}


