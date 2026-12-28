
/* ==== FUN_004a6fb0 @ 004a6fb0 ==== 
 * signature: undefined FUN_004a6fb0(void)
 * body: 004a6fb0-004a722a
 */

void __thiscall
FUN_004a6fb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint param_6,int param_7)

{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  int *local_4;
  
  param_1[1] = param_2;
  iVar3 = thunk_FUN_00479a60(0x654);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004912a0();
  }
  param_1[3] = uVar4;
  FUN_004a1f30(param_2,param_3,param_4,param_5,param_6);
  FUN_00475d20(PTR_s_vehicle_body_00633d38);
  iVar3 = FUN_00494420(&local_4);
  if (iVar3 == 0) {
    FUN_00475d20(PTR_s_DefaultMaterial_00633cfc);
    iVar3 = FUN_00494420(local_c);
    FUN_00475e70();
  }
  *(int *)(param_1[3] + 0x18) = iVar3;
  FUN_00475e70();
  DAT_00657234 = DAT_00657234 | param_6 & 0xfffff800;
  FUN_00475cf0();
  cVar2 = FUN_004a7250(param_1 + 0x13,param_1[0x15],local_8);
  if (cVar2 == '\0') {
    FUN_004a7470();
  }
  else {
    if (DAT_0065723c == (undefined1 *)0x0) {
      puVar5 = (undefined1 *)thunk_FUN_00479a60(0x14);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        *puVar5 = 0;
        FUN_004bdac0();
        puVar5[0x10] = 0;
        FUN_004ab060();
        puVar5[0x10] = 1;
      }
      DAT_00657240 = 1;
      DAT_0065723c = puVar5;
    }
    iVar3 = 0;
    puVar1 = (ushort *)(DAT_0065723c + 5);
    if (*(short *)(DAT_0065723c + 5) == 0) {
LAB_004a7176:
      FUN_004a7470();
    }
    else {
      local_4 = (int *)(DAT_0065723c + 1);
      do {
        FUN_00475e60(*(int *)(*local_4 + iVar3 * 4) + 0x10c);
        cVar2 = FUN_00476000(local_c);
        if (cVar2 != '\0') {
          FUN_00475e70();
          if (((iVar3 < 0) || ((int)(uint)*puVar1 <= iVar3)) ||
             (iVar3 = *(int *)(*local_4 + iVar3 * 4), iVar3 == 0)) goto LAB_004a7176;
          cVar2 = FUN_004a7230(param_7);
          if ((cVar2 == '\0') ||
             (iVar3 = *(int *)(*(int *)(iVar3 + 0xfc) + param_7 * 4), iVar3 == 0))
          goto LAB_004a7176;
          if (DAT_0065723c == (undefined1 *)0x0) {
            puVar5 = (undefined1 *)thunk_FUN_00479a60(0x14);
            if (puVar5 == (undefined1 *)0x0) {
              puVar5 = (undefined1 *)0x0;
            }
            else {
              *puVar5 = 0;
              FUN_004bdac0();
              puVar5[0x10] = 0;
              FUN_004ab060();
              puVar5[0x10] = 1;
            }
            DAT_00657240 = 1;
            DAT_0065723c = puVar5;
          }
          FUN_004ab2d0(param_1[3],iVar3);
          goto LAB_004a71e1;
        }
        FUN_00475e70();
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*puVar1);
      FUN_004a7470();
    }
  }
LAB_004a71e1:
  FUN_004a6e10(param_2,param_3,param_4,param_5,param_6);
  (**(code **)*param_1)(param_4);
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  param_1[3] = 0;
  FUN_00475e70();
  return;
}


