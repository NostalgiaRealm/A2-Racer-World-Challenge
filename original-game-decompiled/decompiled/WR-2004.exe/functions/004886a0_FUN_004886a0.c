
/* ==== FUN_004886a0 @ 004886a0 ==== 
 * signature: undefined FUN_004886a0(void)
 * body: 004886a0-00488892
 */

undefined4 FUN_004886a0(int *param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  int local_1c;
  char local_18 [13];
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  char local_8;
  undefined1 local_7;
  undefined1 local_5;
  char local_4 [4];
  
  iVar3 = *(int *)(param_2 + 8);
  if (iVar3 == 0) {
    cVar2 = '\0';
  }
  else if (iVar3 == 1) {
    cVar2 = '\x01';
  }
  else {
    if (iVar3 != 2) {
      return 0;
    }
    cVar2 = (char)param_2;
  }
  local_20 = **(undefined4 **)(param_2 + 0x30);
  iVar3 = **(int **)(param_2 + 0x34);
  local_18[0xc] = (char)local_20;
  local_b = (undefined1)((uint)local_20 >> 8);
  local_9 = (undefined1)((uint)iVar3 >> 8);
  local_8 = (cVar2 != '\0') * '\b' + '\x18';
  local_18[0] = '\0';
  local_18[1] = 0;
  local_18[2] = 2;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  local_18[6] = 0;
  local_18[7] = 0;
  local_18[8] = 0;
  local_18[9] = 0;
  local_18[10] = 0;
  local_18[0xb] = 0;
  local_a = (undefined1)iVar3;
  local_7 = 0;
  local_5 = 1;
  local_4[0] = '\0';
  local_1c = iVar3;
  (**(code **)(*param_1 + 0xc))(local_18);
  local_4[0] = ((local_18[0xc] * '\x02' + (local_18[0xb] & 1U)) * '\x02' + (local_18[10] & 1U)) *
               '\x10' + (local_18[9] & 0xfU);
  (**(code **)(*param_1 + 0xc))(local_4,1);
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar3 = 0;
      do {
        cVar2 = local_18[0];
        puVar1 = (undefined1 *)FUN_00589ff0(iVar3,iVar4,0);
        if (cVar2 == '\x18') {
          local_18[0xc] = puVar1[2];
          (**(code **)(*param_1 + 0xc))(local_18 + 0xc,1);
          local_18[4] = puVar1[1];
          (**(code **)(*param_1 + 0xc))(local_18 + 4,1);
          auStack_24[0] = *puVar1;
LAB_00488855:
          (**(code **)(*param_1 + 0xc))(auStack_24,1);
        }
        else if (cVar2 == ' ') {
          local_18[0xc] = puVar1[2];
          (**(code **)(*param_1 + 0xc))(local_18 + 0xc,1);
          local_18[4] = puVar1[1];
          (**(code **)(*param_1 + 0xc))(local_18 + 4,1);
          local_1c = CONCAT31(local_1c._1_3_,*puVar1);
          (**(code **)(*param_1 + 0xc))(&local_1c,1);
          auStack_24[0] = puVar1[3];
          goto LAB_00488855;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x11);
      iVar4 = iVar4 + 1;
    } while (iVar4 < unaff_ESI);
  }
  return 1;
}


