
/* ==== FUN_0048a710 @ 0048a710 ==== 
 * signature: undefined FUN_0048a710(void)
 * body: 0048a710-0048a90f
 */

undefined4 FUN_0048a710(int *param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  uint uVar5;
  int iVar6;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  int local_1c;
  uint local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  char local_8;
  undefined1 local_7;
  undefined1 local_5;
  char local_4 [4];
  
  iVar4 = *(int *)(param_2 + 8);
  if (iVar4 == 0) {
    cVar2 = '\0';
  }
  else if (iVar4 == 1) {
    cVar2 = '\x01';
  }
  else {
    if (iVar4 != 2) {
      return 0;
    }
    cVar2 = (char)param_2;
  }
  local_20 = **(undefined4 **)(param_2 + 0x30);
  iVar4 = **(int **)(param_2 + 0x34);
  local_c = (byte)local_20;
  local_b = (undefined1)((uint)local_20 >> 8);
  local_9 = (undefined1)((uint)iVar4 >> 8);
  local_8 = ((cVar2 == '\0') - 1U & 8) + 0x18;
  local_18 = 0x20000;
  local_14 = 0;
  local_13 = 0;
  local_12 = 0;
  local_11 = 0;
  local_10 = 0;
  local_f = 0;
  local_e = 0;
  local_d = 0;
  local_a = (undefined1)iVar4;
  local_7 = 0;
  local_5 = 1;
  local_4[0] = '\0';
  local_1c = iVar4;
  (**(code **)(*param_1 + 0xc))(&local_18);
  local_4[0] = (((local_c & 3) * '\x02' + (local_d & 1)) * '\x02' + (local_e & 1)) * '\x10' +
               (local_f & 0xf);
  (**(code **)(*param_1 + 0xc))(local_4,1);
  iVar6 = 0;
  if (0 < iVar4) {
    do {
      iVar4 = 0;
      do {
        uVar5 = local_18 & 0xff;
        puVar1 = (undefined1 *)FUN_00590c70(iVar4,iVar6,0);
        if (uVar5 == 0x18) {
          local_c = puVar1[2];
          (**(code **)(*param_1 + 0xc))(&local_c,1);
          local_14 = puVar1[1];
          (**(code **)(*param_1 + 0xc))(&local_14,1);
          auStack_24[0] = *puVar1;
          iVar3 = *param_1;
LAB_0048a8de:
          (**(code **)(iVar3 + 0xc))(auStack_24,1);
        }
        else if (uVar5 == 0x20) {
          local_c = puVar1[2];
          (**(code **)(*param_1 + 0xc))(&local_c,1);
          local_14 = puVar1[1];
          (**(code **)(*param_1 + 0xc))(&local_14,1);
          local_1c = CONCAT31(local_1c._1_3_,*puVar1);
          (**(code **)(*param_1 + 0xc))(&local_1c,1);
          auStack_24[0] = puVar1[3];
          iVar3 = *param_1;
          goto LAB_0048a8de;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x11);
      iVar6 = iVar6 + 1;
    } while (iVar6 < unaff_ESI);
  }
  return 1;
}


