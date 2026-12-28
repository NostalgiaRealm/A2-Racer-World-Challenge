
/* ==== FUN_005bd4c0 @ 005bd4c0 ==== 
 * signature: undefined FUN_005bd4c0(void)
 * body: 005bd4c0-005bd71e
 */

void __thiscall FUN_005bd4c0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int extraout_ECX;
  byte bVar7;
  int unaff_retaddr;
  uint uStack_8;
  
  uVar1 = *(ushort *)(*(int *)(param_2 + 0x38) + 0x14);
  if (((((byte)uVar1 >> 1 & 1) != 0) && (cVar4 = (char)(uVar1 >> 3), cVar4 != '\0')) &&
     (cVar4 != -1)) {
    *(undefined4 *)(param_1 + 0x15c) = 0;
  }
  bVar7 = *(byte *)(*(int *)(param_2 + 0x30) + 0x14) & 1;
  if (bVar7 != *(byte *)(param_1 + 0x194)) {
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),8,3 - (uint)(bVar7 != 0));
    *(byte *)(param_1 + 0x194) = bVar7;
  }
  bVar7 = *(byte *)(*(int *)(param_2 + 0x1c) + 0x14) & 1;
  if (*(byte *)(param_1 + 0x191) != bVar7) {
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),9,(bVar7 != 0) + '\x01');
    *(byte *)(param_1 + 0x191) = bVar7;
  }
  FUN_005bd760(*(undefined4 *)(param_2 + 8));
  FUN_005bdb60(*(undefined4 *)(param_2 + 0x34));
  FUN_005bd8b0(*(undefined4 *)(param_2 + 0x10));
  iVar2 = *(int *)(param_2 + 0x10);
  cVar4 = FUN_005bd720(param_1 + 0x160);
  if (cVar4 == '\0') {
    uStack_8 = (uint)ROUND(*(float *)(iVar2 + 0x20) * 255.0);
    (**(code **)(**(int **)(param_1 + 4) + 0x50))
              (*(int **)(param_1 + 4),0x22,
               ((int)ROUND(*(float *)(iVar2 + 0x1c) * 255.0) << 8 | uStack_8) << 8 |
               (int)ROUND(*(float *)(iVar2 + 0x24) * 255.0));
    *(float *)(param_1 + 0x160) = *(float *)(iVar2 + 0x1c);
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(iVar2 + 0x24);
  }
  bVar7 = *(byte *)(*(int *)(param_2 + 0xc) + 0x14) & 1;
  if (*(byte *)(param_1 + 400) != bVar7) {
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1a,bVar7);
    *(byte *)(param_1 + 400) = bVar7;
  }
  bVar7 = *(byte *)(*(int *)(param_2 + 0x20) + 0x14) & 1;
  if (*(byte *)(param_1 + 0x192) != bVar7) {
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1d,bVar7);
    *(byte *)(param_1 + 0x192) = bVar7;
  }
  FUN_005bda70(*(undefined4 *)(param_2 + 0x24));
  iVar2 = *(int *)(param_2 + 0x14);
  iVar5 = (**(code **)(*(int *)(param_1 + 0x1fc) + 4))(*(undefined4 *)(iVar2 + 0x18));
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x208) + iVar5 * 4);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      iVar6 = thunk_FUN_00479a60(0x48);
      iVar5 = 0;
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x44) = 0;
        FUN_005b7110(iVar2);
        iVar5 = extraout_ECX;
      }
      FUN_005c5a20(*(undefined4 *)(iVar2 + 0x18),iVar5);
      unaff_retaddr = iVar2;
LAB_005bd6d8:
      cVar4 = FUN_005b7110(unaff_retaddr);
      if (cVar4 != '\0') {
        *(undefined1 *)(param_1 + 0x210) = 1;
      }
      if (iVar5 != *(int *)(param_1 + 0x20c)) {
        *(undefined1 *)(param_1 + 0x210) = 1;
        *(int *)(param_1 + 0x20c) = iVar5;
      }
      if (*(char *)(param_1 + 0x210) != '\0') {
        *(undefined1 *)(param_1 + 0x210) = 0;
        (**(code **)(**(int **)(param_1 + 4) + 0x40))
                  (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 0x20c));
      }
      return;
    }
    cVar4 = (**(code **)(*(int *)(param_1 + 0x1fc) + 8))(uStack_8,*puVar3);
    if (cVar4 != '\0') {
      iVar5 = puVar3[1];
      goto LAB_005bd6d8;
    }
    puVar3 = (undefined4 *)puVar3[2];
    iVar2 = unaff_retaddr;
  } while( true );
}


