
/* ==== FUN_004a91a0 @ 004a91a0 ==== 
 * signature: undefined FUN_004a91a0(void)
 * body: 004a91a0-004a93de
 */

void __thiscall
FUN_004a91a0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  ushort *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 local_4;
  
  iVar4 = DAT_00665784;
  DAT_00665784 = DAT_00665784 + 1;
  FUN_004774b0(local_8,s_wheel_d_0064322c,iVar4);
  FUN_00477f20();
  uVar3 = FUN_004774b0(&local_4,s_Mat_Vehicle_sWheel_d_00643214,
                       *(int *)(*(int *)(param_1 + 4) + 0x54) + 6,DAT_00665784);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  iVar4 = FUN_00496a10(local_c,0x3f800000,0x3dcccccd);
  piVar7 = param_3;
  param_3[6] = iVar4;
  *(undefined1 *)(param_3 + 0x18) = 1;
  FUN_00477f20();
  cVar2 = FUN_004a98f0(param_1 + 0x4c,*(undefined4 *)(param_1 + 0x54),local_10);
  if (cVar2 == '\0') {
    piVar7[0x19] = 0x40b00000;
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
        FUN_004ad710();
      }
      DAT_0066578c = 1;
      DAT_00665788 = puVar5;
    }
    local_4 = *(undefined4 *)(param_1 + 0x54);
    iVar4 = 0;
    puVar1 = (ushort *)(DAT_00665788 + 5);
    if (*(short *)(DAT_00665788 + 5) != 0) {
      param_3 = (int *)(DAT_00665788 + 1);
      do {
        FUN_00478090(*(int *)(*param_3 + iVar4 * 4) + 0x10c);
        cVar2 = FUN_00478230(&param_2);
        if (cVar2 != '\0') {
          FUN_004780a0();
          if ((-1 < iVar4) && (iVar4 < (int)(uint)*puVar1)) {
            fVar8 = (float10)FUN_004ac410(local_4,&DAT_00665624,&DAT_00665680,0);
            piVar7[0x19] = (int)(float)fVar8;
            goto LAB_004a9335;
          }
          break;
        }
        FUN_004780a0();
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*puVar1);
    }
    piVar7[0x19] = 0;
  }
LAB_004a9335:
  piVar7[7] = 0x43160000;
  piVar7[8] = 1;
  piVar7[9] = 0x3eb33333;
  piVar7[10] = 0x3eb33333;
  piVar7[0xb] = 0x3eb33333;
  piVar7[0xe] = 0x3d4ccccd;
  piVar7[0xf] = 0x3f19999a;
  piVar7[0x10] = 0x3f19999a;
  piVar7[0x11] = 0x3f19999a;
  piVar7[4] = 0;
  piVar7[0x2c] = 0;
  *(undefined1 *)(piVar7 + 0x2a) = 1;
  piVar7[0x2b] = param_5;
  FUN_004780e0(local_8);
  FUN_0042b560(piVar7[0x16] + 6);
  FUN_00490a10(param_4);
  piVar6 = (int *)(*(int *)(param_1 + 0xc) + 0x78);
  piVar7 = piVar7 + 0x1e;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


