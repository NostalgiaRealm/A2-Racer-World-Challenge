
/* ==== FUN_0055d540 @ 0055d540 ==== 
 * signature: undefined FUN_0055d540(void)
 * body: 0055d540-0055e092
 */

undefined4 FUN_0055d540(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  char *pcVar12;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  
  FUN_0055fff5();
  uVar1 = FUN_0055e093();
  local_14 = FUN_00560283();
  if (uVar1 == 0xffff) {
    FUN_005601f8(1);
    return param_1;
  }
  if (uVar1 == 0xfffe) {
    puVar4 = local_48;
    FUN_005601f8(2);
    uVar2 = FUN_0056042e(puVar4,param_2);
    FUN_00560022(uVar2);
    puVar4 = local_40;
    goto LAB_0055e082;
  }
  local_8 = uVar1 & 0x8000;
  if (local_8 == 0) {
LAB_0055dad2:
    FUN_005605a5(param_2);
    if (local_8 == 0) {
      if ((uVar1 & 0x7800) == 0x6800) {
        puVar4 = (undefined1 *)FUN_0055fcc4(local_58,local_20);
        goto LAB_0055e082;
      }
      if ((uVar1 & 0x7800) == 0x7000) {
        uVar2 = FUN_0055fcc4(local_58,local_20);
        FUN_00560022(uVar2);
        puVar4 = local_48;
        goto LAB_0055e082;
      }
      if ((uVar1 & 0x7800) == 0x6000) {
        uVar2 = FUN_0055cf68(local_58);
        FUN_00560022(uVar2);
        puVar4 = local_50;
        puVar11 = &DAT_006120f4;
        puVar10 = local_48;
        puVar9 = local_40;
        FUN_005603b0(local_38,0x7b);
        FUN_0056042e(puVar9,puVar10);
        puVar4 = (undefined1 *)FUN_005603ef(puVar4,puVar11);
        goto LAB_0055e082;
      }
      uVar3 = uVar1 & 0x6000;
    }
    else {
      uVar3 = (uVar1 & 0x1800) - 0x800;
    }
    if (uVar3 == 0) {
      uVar3 = uVar1 & 0x400;
    }
    else {
      uVar3 = uVar1 & 0x1000;
    }
    if ((uVar3 == 0) || ((uVar1 & 0x1b00) != 0x1000 || local_8 == 0)) {
      if (local_8 == 0) {
        uVar3 = uVar1 & 0x6000;
      }
      else {
        uVar3 = (uVar1 & 0x1800) - 0x800;
      }
      if (uVar3 == 0) {
        uVar3 = uVar1 & 0x400;
      }
      else {
        uVar3 = uVar1 & 0x1000;
      }
      if ((uVar3 != 0) && ((uVar1 & 0x1b00) == 0x1100 && local_8 != 0)) {
        pcVar12 = "`template static data member constructor helper\'";
        goto LAB_0055dbec;
      }
      if (local_8 == 0) {
        uVar3 = uVar1 & 0x6000;
      }
      else {
        uVar3 = (uVar1 & 0x1800) - 0x800;
      }
      if (uVar3 == 0) {
        uVar3 = uVar1 & 0x400;
      }
      else {
        uVar3 = uVar1 & 0x1000;
      }
      if ((uVar3 != 0) && ((uVar1 & 0x1b00) == 0x1200 && local_8 != 0)) {
        pcVar12 = "`template static data member destructor helper\'";
        goto LAB_0055dbec;
      }
      if (local_8 == 0) {
        if ((uVar1 & 0x7800) == 0x7800) goto LAB_0055e07f;
        goto LAB_0055dcb2;
      }
LAB_0055dcb8:
      uVar3 = (uVar1 & 0x1800) - 0x800;
    }
    else {
      pcVar12 = "`local static destructor helper\'";
LAB_0055dbec:
      FUN_00560539(pcVar12);
LAB_0055dcb2:
      if (local_8 != 0) goto LAB_0055dcb8;
      uVar3 = uVar1 & 0x6000;
    }
    if (uVar3 == 0) {
      uVar3 = uVar1 & 0x400;
    }
    else {
      uVar3 = uVar1 & 0x1000;
    }
    if ((uVar3 == 0) ||
       (((uVar1 & 0x1b00) != 0x1100 || local_8 == 0 && ((uVar1 & 0x1b00) != 0x1200 || local_8 == 0))
       )) {
      puVar4 = (undefined1 *)FUN_0055fea7(local_58,local_20);
    }
    else {
      puVar4 = local_20;
      puVar10 = local_58;
      FUN_005600c4(&DAT_0062cdd4);
      uVar2 = FUN_0056042e(puVar10,puVar4);
      FUN_00560022(uVar2);
      puVar4 = local_48;
    }
LAB_0055dd4c:
    FUN_005606fa(puVar4);
LAB_0055dd55:
    if (local_8 == 0) {
      uVar3 = uVar1 & 0x6000;
    }
    else {
      uVar3 = (uVar1 & 0x1800) - 0x800;
    }
    if (uVar3 == 0) {
      if ((~DAT_0065825c & 0x200) != 0) {
        if (local_8 == 0) {
          uVar3 = uVar1 & 0x6000;
        }
        else {
          uVar3 = (uVar1 & 0x1800) - 0x800;
        }
        if ((uVar3 == 0) && (local_8 == 0 || (uVar1 & 0x700) == 0x200)) {
          puVar4 = local_20;
          puVar10 = local_58;
          FUN_005600c4("static ");
          uVar2 = FUN_0056042e(puVar10,puVar4);
          FUN_00560022(uVar2);
          FUN_005606fa(local_48);
        }
        if (local_8 == 0) {
LAB_0055de37:
          uVar3 = uVar1 & 0x6000;
LAB_0055de3b:
          if (uVar3 == 0) {
            uVar3 = uVar1 & 0x400;
          }
          else {
            uVar3 = uVar1 & 0x1000;
          }
          if (uVar3 == 0) goto LAB_0055dede;
          if (local_8 == 0) {
            uVar3 = uVar1 & 0x6000;
          }
          else {
            uVar3 = (uVar1 & 0x1800) - 0x800;
          }
          if ((uVar3 != 0) || ((uVar1 & 0x700) != 0x500)) {
            if (local_8 == 0) {
              uVar3 = uVar1 & 0x6000;
            }
            else {
              uVar3 = (uVar1 & 0x1800) - 0x800;
            }
            if ((uVar3 != 0) || ((uVar1 & 0x700) != 0x400)) goto LAB_0055dede;
          }
        }
        else if ((uVar1 & 0x700) != 0x100) {
          if (local_8 == 0) goto LAB_0055de37;
          uVar3 = (uVar1 & 0x1800) - 0x800;
          goto LAB_0055de3b;
        }
        puVar4 = local_20;
        puVar10 = local_58;
        FUN_005600c4("virtual ");
        uVar2 = FUN_0056042e(puVar10,puVar4);
        FUN_00560022(uVar2);
        FUN_005606fa(local_48);
      }
LAB_0055dede:
      if ((~DAT_0065825c & 0x80) != 0) {
        if (local_8 == 0) {
          uVar3 = uVar1 & 0x6000;
        }
        else {
          uVar3 = (uVar1 & 0x1800) - 0x800;
        }
        if (uVar3 == 0) {
          if (local_8 == 0) {
            bVar8 = (uVar1 & 0x1800) != 0x800;
          }
          else {
            bVar8 = ((byte)uVar1 & 0xc0) != 0x40;
          }
          if (bVar8) goto LAB_0055df55;
          puVar4 = local_20;
          puVar10 = local_58;
          FUN_005600c4("private: ");
          uVar2 = FUN_0056042e(puVar10,puVar4);
          FUN_00560022(uVar2);
LAB_0055e015:
          FUN_005606fa(local_48);
        }
        else {
LAB_0055df55:
          if (local_8 == 0) {
            uVar3 = uVar1 & 0x6000;
          }
          else {
            uVar3 = (uVar1 & 0x1800) - 0x800;
          }
          if (uVar3 == 0) {
            if (local_8 == 0) {
              bVar8 = (uVar1 & 0x1800) != 0x1000;
            }
            else {
              bVar8 = ((byte)uVar1 & 0xc0) != 0x80;
            }
            if (!bVar8) {
              puVar4 = local_20;
              puVar10 = local_58;
              FUN_005600c4("protected: ");
              uVar2 = FUN_0056042e(puVar10,puVar4);
              FUN_00560022(uVar2);
              goto LAB_0055e015;
            }
          }
          if (local_8 == 0) {
            uVar3 = uVar1 & 0x6000;
          }
          else {
            uVar3 = (uVar1 & 0x1800) - 0x800;
          }
          if (uVar3 == 0) {
            if (local_8 == 0) {
              uVar3 = uVar1 & 0x1800;
            }
            else {
              uVar3 = uVar1 & 0xc0;
            }
            if (uVar3 == 0) {
              puVar4 = local_20;
              puVar10 = local_58;
              FUN_005600c4("public: ");
              uVar2 = FUN_0056042e(puVar10,puVar4);
              FUN_00560022(uVar2);
              goto LAB_0055e015;
            }
          }
        }
      }
    }
    if (local_8 == 0) {
      uVar3 = uVar1 & 0x6000;
    }
    else {
      uVar3 = (uVar1 & 0x1800) - 0x800;
    }
    if (uVar3 == 0) {
      uVar1 = uVar1 & 0x400;
    }
    else {
      uVar1 = uVar1 & 0x1000;
    }
    if (uVar1 != 0) {
      puVar4 = local_20;
      puVar10 = local_58;
      FUN_005600c4("[thunk]:");
      uVar2 = FUN_0056042e(puVar10,puVar4);
      FUN_00560022(uVar2);
      FUN_005606fa(local_48);
    }
  }
  else {
    local_c = (uint)((uVar1 & 0x1800) == 0x800);
    if (local_c == 0) {
      uVar3 = uVar1 & 0x1000;
    }
    else {
      uVar3 = uVar1 & 0x400;
    }
    if ((uVar3 != 0) && ((uVar1 & 0x1b00) == 0x1000)) goto LAB_0055dad2;
    if (local_c == 0) {
      uVar3 = uVar1 & 0x1000;
    }
    else {
      uVar3 = uVar1 & 0x400;
    }
    if ((uVar3 != 0) && (((uVar1 & 0x1b00) == 0x1100 || ((uVar1 & 0x1b00) == 0x1200))))
    goto LAB_0055dad2;
    if ((uVar1 & 0x4000) != 0) {
      if (((~DAT_0065825c & 2) == 0) || ((~DAT_0065825c & 8) == 0)) {
        uVar2 = FUN_0055e393(local_48);
        FUN_00560682(uVar2);
      }
      else {
        uVar2 = FUN_0055e393(local_48);
        puVar4 = local_38;
        FUN_0055ffff(0x20);
        uVar2 = FUN_0056042e(puVar4,uVar2);
        FUN_00560022(uVar2);
        FUN_005606fa(local_40);
      }
    }
    if (local_c == 0) {
      uVar3 = uVar1 & 0x1000;
    }
    else {
      uVar3 = uVar1 & 0x400;
    }
    if ((uVar3 != 0) && ((uVar1 & 0x1800) == 0x1800)) {
      uVar2 = FUN_0055cf68(local_48);
      FUN_00560022(uVar2);
      puVar4 = local_38;
      uVar2 = 0x2c;
      puVar10 = local_40;
      puVar9 = local_30;
      FUN_005603b0(local_28,0x7b);
      FUN_0056042e(puVar9,puVar10);
      uVar2 = FUN_005603b0(puVar4,uVar2);
      FUN_005605a5(uVar2);
      puVar4 = local_48;
      puVar11 = &DAT_00612110;
      FUN_0055fc7f(local_40,puVar4,&DAT_00612110);
      uVar2 = FUN_005603ef(puVar4,puVar11);
      FUN_005605a5(uVar2);
      if (((~DAT_0065825c & 2) == 0) || ((~DAT_0065825c & 0x10) == 0)) {
        uVar2 = FUN_0055e500(local_48);
        FUN_00560682(uVar2);
        goto LAB_0055dd55;
      }
      uVar2 = FUN_0055e500(local_48);
      puVar4 = local_38;
      FUN_0055ffff(0x20);
      uVar2 = FUN_0056042e(puVar4,uVar2);
      FUN_00560022(uVar2);
      puVar4 = local_20;
      puVar10 = local_28;
      FUN_005603b0(local_18,0x20);
      puVar4 = (undefined1 *)FUN_0056042e(puVar10,puVar4);
      goto LAB_0055dd4c;
    }
    FUN_0055fff5();
    FUN_0055fff5();
    FUN_0055fff5();
    uVar3 = local_c;
    if (local_c == 0) {
      uVar5 = uVar1 & 0x1000;
    }
    else {
      uVar5 = uVar1 & 0x400;
    }
    if (uVar5 != 0) {
      if ((local_c != 0) && ((uVar1 & 0x700) == 0x500)) {
        uVar2 = FUN_0055cf68(local_50);
        FUN_00560022(uVar2);
        FUN_005606fa(local_48);
      }
      uVar2 = FUN_0055cf68(local_50);
      FUN_00560022(uVar2);
      FUN_005606fa(local_48);
    }
    if ((uVar3 != 0) && ((uVar1 & 0x700) != 0x200)) {
      if (((byte)DAT_0065825c & 0x60) == 0x60) {
        uVar2 = FUN_0055fc49(local_50);
        FUN_00560682(uVar2);
      }
      else {
        uVar2 = FUN_0055fc49(local_50);
        FUN_005606fa(uVar2);
      }
    }
    if (((~DAT_0065825c & 2) == 0) || ((~DAT_0065825c & 0x10) == 0)) {
      uVar2 = FUN_0055e500(local_50);
      FUN_00560682(uVar2);
    }
    else {
      puVar4 = local_20;
      puVar10 = local_50;
      FUN_0055e500(local_48,puVar10,puVar4);
      uVar2 = FUN_0056042e(puVar10,puVar4);
      FUN_005606fa(uVar2);
    }
    iVar6 = FUN_0056026e();
    if (iVar6 == 0) {
      iVar6 = FUN_0056026e();
      if ((iVar6 == 0) && ((DAT_0065825c & 0x1000) == 0)) {
        puVar4 = local_50;
        FUN_0055ffff(0x20);
        uVar2 = FUN_0056042e(puVar4,param_2);
        FUN_00560022(uVar2);
        FUN_005605a5(local_48);
      }
      else {
        FUN_005606fa(param_2);
      }
    }
    iVar6 = 0;
    FUN_0055fff5();
    if (local_14 == 0) {
      iVar7 = FUN_0055ff41(8,0);
      if (iVar7 != 0) {
        iVar6 = FUN_0055fff5();
      }
      uVar2 = FUN_0055e59c(local_58,iVar6);
      FUN_005606fa(uVar2);
LAB_0055d986:
      uVar3 = local_c;
      if (local_c == 0) {
        uVar5 = uVar1 & 0x1000;
      }
      else {
        uVar5 = uVar1 & 0x400;
      }
      if (uVar5 != 0) {
        if ((local_c == 0) || ((uVar1 & 0x700) != 0x500)) {
          FUN_00560539("`adjustor{");
        }
        else {
          puVar4 = local_30;
          puVar10 = local_58;
          FUN_005600c4("`vtordisp{");
          uVar2 = FUN_0056042e(puVar10,puVar4);
          FUN_00560022(uVar2);
          uVar2 = FUN_005603b0(local_18,0x2c);
          FUN_005605a5(uVar2);
        }
        uVar2 = FUN_005603ef(local_58,&DAT_00612110);
        FUN_005605a5(uVar2);
      }
      uVar2 = FUN_0055e864(local_58);
      puVar4 = local_50;
      FUN_0055ffff(0x28);
      uVar2 = FUN_0056042e(puVar4,uVar2);
      FUN_00560022(uVar2);
      uVar2 = FUN_005603b0(local_10,0x29);
      FUN_005605a5(uVar2);
      if ((uVar3 != 0) && ((uVar1 & 0x700) != 0x200)) {
        FUN_005605a5(local_28);
      }
      if ((~DAT_0065825c & 0x100) == 0) {
        uVar2 = FUN_0055e9e6(local_58);
        FUN_00560682(uVar2);
      }
      else {
        uVar2 = FUN_0055e9e6(local_58);
        FUN_005605a5(uVar2);
      }
      if (((~DAT_0065825c & 4) != 0) && (iVar6 != 0)) {
        FUN_005606fa(local_20);
        puVar4 = local_40;
        goto LAB_0055dd4c;
      }
      goto LAB_0055dd55;
    }
    uVar2 = FUN_0055e59c(local_58);
    puVar4 = local_50;
    FUN_005600c4(&DAT_0062cdd4);
    uVar2 = FUN_0056042e(puVar4,uVar2);
    FUN_00560022(uVar2);
    FUN_005605a5(local_48);
    if ((DAT_0065825c & 0x1000) == 0) goto LAB_0055d986;
  }
LAB_0055e07f:
  puVar4 = local_20;
LAB_0055e082:
  FUN_00560022(puVar4);
  return param_1;
}


