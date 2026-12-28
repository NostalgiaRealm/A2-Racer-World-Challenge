
/* ==== FUN_005c8bc0 @ 005c8bc0 ==== 
 * signature: undefined FUN_005c8bc0(void)
 * body: 005c8bc0-005c8e19
 */

void __thiscall FUN_005c8bc0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  
  uVar1 = *(ushort *)(*(int *)(param_2 + 0x38) + 0x14);
  if (((((byte)uVar1 >> 1 & 1) != 0) && (cVar5 = (char)(uVar1 >> 3), cVar5 != '\0')) &&
     (cVar5 != -1)) {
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
  FUN_005c8e60(*(undefined4 *)(param_2 + 8));
  FUN_005c9270(*(undefined4 *)(param_2 + 0x34));
  FUN_005c8fc0(*(undefined4 *)(param_2 + 0x10));
  iVar2 = *(int *)(param_2 + 0x10);
  cVar5 = FUN_005c8e20(param_1 + 0x160);
  if (cVar5 == '\0') {
    (**(code **)(**(int **)(param_1 + 4) + 0x50))
              (*(int **)(param_1 + 4),0x22,
               ((int)ROUND(*(float *)(iVar2 + 0x1c) * 255.0) << 8 |
               (int)ROUND(*(float *)(iVar2 + 0x20) * 255.0)) << 8 |
               (int)ROUND(*(float *)(iVar2 + 0x24) * 255.0));
    *(float *)(param_1 + 0x160) = *(float *)(iVar2 + 0x1c);
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(iVar2 + 0x24);
  }
  bVar7 = *(byte *)(*(int *)(param_2 + 0xc) + 0x14);
  bVar8 = bVar7 & 1;
  if (*(byte *)(param_1 + 400) != bVar8) {
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1a,bVar7 & 1);
    *(byte *)(param_1 + 400) = bVar8;
  }
  bVar7 = *(byte *)(*(int *)(param_2 + 0x20) + 0x14);
  bVar8 = bVar7 & 1;
  if (*(byte *)(param_1 + 0x192) != bVar8) {
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1d,bVar7 & 1);
    *(byte *)(param_1 + 0x192) = bVar8;
  }
  FUN_005c9180(*(undefined4 *)(param_2 + 0x24));
  iVar2 = *(int *)(param_2 + 0x14);
  uVar3 = *(undefined4 *)(iVar2 + 0x18);
  iVar6 = (**(code **)(*(int *)(param_1 + 0x1fc) + 4))(uVar3);
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x208) + iVar6 * 4);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      iVar6 = FUN_00423d90(0x48);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        *(undefined4 *)(iVar6 + 0x44) = 0;
        FUN_005c2870(iVar2);
      }
      FUN_005d1140(*(undefined4 *)(iVar2 + 0x18),iVar6);
LAB_005c8dda:
      cVar5 = FUN_005c2870(iVar2);
      if (cVar5 != '\0') {
        *(undefined1 *)(param_1 + 0x210) = 1;
      }
      if (iVar6 != *(int *)(param_1 + 0x20c)) {
        *(undefined1 *)(param_1 + 0x210) = 1;
        *(int *)(param_1 + 0x20c) = iVar6;
      }
      if (*(char *)(param_1 + 0x210) != '\0') {
        *(undefined1 *)(param_1 + 0x210) = 0;
        (**(code **)(**(int **)(param_1 + 4) + 0x40))
                  (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 0x20c));
      }
      return;
    }
    cVar5 = (**(code **)(*(int *)(param_1 + 0x1fc) + 8))(uVar3,*puVar4);
    if (cVar5 != '\0') {
      iVar6 = puVar4[1];
      goto LAB_005c8dda;
    }
    puVar4 = (undefined4 *)puVar4[2];
  } while( true );
}


