
/* ==== FUN_00563070 @ 00563070 ==== 
 * signature: undefined FUN_00563070(void)
 * body: 00563070-00563bc2
 */

undefined4 FUN_00563070(undefined4 param_1,undefined4 param_2)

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
  
  FUN_00565b25();
  uVar1 = FUN_00563bc3();
  local_14 = FUN_00565db3();
  if (uVar1 == 0xffff) {
    FUN_00565d28(1);
    return param_1;
  }
  if (uVar1 == 0xfffe) {
    puVar4 = local_48;
    FUN_00565d28(2);
    uVar2 = FUN_00565f5e(puVar4,param_2);
    FUN_00565b52(uVar2);
    puVar4 = local_40;
    goto LAB_00563bb2;
  }
  local_8 = uVar1 & 0x8000;
  if (local_8 == 0) {
LAB_00563602:
    FUN_005660d5(param_2);
    if (local_8 == 0) {
      if ((uVar1 & 0x7800) == 0x6800) {
        puVar4 = (undefined1 *)FUN_005657f4(local_58,local_20);
        goto LAB_00563bb2;
      }
      if ((uVar1 & 0x7800) == 0x7000) {
        uVar2 = FUN_005657f4(local_58,local_20);
        FUN_00565b52(uVar2);
        puVar4 = local_48;
        goto LAB_00563bb2;
      }
      if ((uVar1 & 0x7800) == 0x6000) {
        uVar2 = FUN_00562a98(local_58);
        FUN_00565b52(uVar2);
        puVar4 = local_50;
        puVar11 = &DAT_0061e014;
        puVar10 = local_48;
        puVar9 = local_40;
        FUN_00565ee0(local_38,0x7b);
        FUN_00565f5e(puVar9,puVar10);
        puVar4 = (undefined1 *)FUN_00565f1f(puVar4,puVar11);
        goto LAB_00563bb2;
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
        goto LAB_0056371c;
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
        goto LAB_0056371c;
      }
      if (local_8 == 0) {
        if ((uVar1 & 0x7800) == 0x7800) goto LAB_00563baf;
        goto LAB_005637e2;
      }
LAB_005637e8:
      uVar3 = (uVar1 & 0x1800) - 0x800;
    }
    else {
      pcVar12 = "`local static destructor helper\'";
LAB_0056371c:
      FUN_00566069(pcVar12);
LAB_005637e2:
      if (local_8 != 0) goto LAB_005637e8;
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
      puVar4 = (undefined1 *)FUN_005659d7(local_58,local_20);
    }
    else {
      puVar4 = local_20;
      puVar10 = local_58;
      FUN_00565bf4(&DAT_0063aea0);
      uVar2 = FUN_00565f5e(puVar10,puVar4);
      FUN_00565b52(uVar2);
      puVar4 = local_48;
    }
LAB_0056387c:
    FUN_0056622a(puVar4);
LAB_00563885:
    if (local_8 == 0) {
      uVar3 = uVar1 & 0x6000;
    }
    else {
      uVar3 = (uVar1 & 0x1800) - 0x800;
    }
    if (uVar3 == 0) {
      if ((~DAT_0066689c & 0x200) != 0) {
        if (local_8 == 0) {
          uVar3 = uVar1 & 0x6000;
        }
        else {
          uVar3 = (uVar1 & 0x1800) - 0x800;
        }
        if ((uVar3 == 0) && (local_8 == 0 || (uVar1 & 0x700) == 0x200)) {
          puVar4 = local_20;
          puVar10 = local_58;
          FUN_00565bf4("static ");
          uVar2 = FUN_00565f5e(puVar10,puVar4);
          FUN_00565b52(uVar2);
          FUN_0056622a(local_48);
        }
        if (local_8 == 0) {
LAB_00563967:
          uVar3 = uVar1 & 0x6000;
LAB_0056396b:
          if (uVar3 == 0) {
            uVar3 = uVar1 & 0x400;
          }
          else {
            uVar3 = uVar1 & 0x1000;
          }
          if (uVar3 == 0) goto LAB_00563a0e;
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
            if ((uVar3 != 0) || ((uVar1 & 0x700) != 0x400)) goto LAB_00563a0e;
          }
        }
        else if ((uVar1 & 0x700) != 0x100) {
          if (local_8 == 0) goto LAB_00563967;
          uVar3 = (uVar1 & 0x1800) - 0x800;
          goto LAB_0056396b;
        }
        puVar4 = local_20;
        puVar10 = local_58;
        FUN_00565bf4("virtual ");
        uVar2 = FUN_00565f5e(puVar10,puVar4);
        FUN_00565b52(uVar2);
        FUN_0056622a(local_48);
      }
LAB_00563a0e:
      if ((~DAT_0066689c & 0x80) != 0) {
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
          if (bVar8) goto LAB_00563a85;
          puVar4 = local_20;
          puVar10 = local_58;
          FUN_00565bf4("private: ");
          uVar2 = FUN_00565f5e(puVar10,puVar4);
          FUN_00565b52(uVar2);
LAB_00563b45:
          FUN_0056622a(local_48);
        }
        else {
LAB_00563a85:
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
              FUN_00565bf4("protected: ");
              uVar2 = FUN_00565f5e(puVar10,puVar4);
              FUN_00565b52(uVar2);
              goto LAB_00563b45;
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
              FUN_00565bf4("public: ");
              uVar2 = FUN_00565f5e(puVar10,puVar4);
              FUN_00565b52(uVar2);
              goto LAB_00563b45;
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
      FUN_00565bf4("[thunk]:");
      uVar2 = FUN_00565f5e(puVar10,puVar4);
      FUN_00565b52(uVar2);
      FUN_0056622a(local_48);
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
    if ((uVar3 != 0) && ((uVar1 & 0x1b00) == 0x1000)) goto LAB_00563602;
    if (local_c == 0) {
      uVar3 = uVar1 & 0x1000;
    }
    else {
      uVar3 = uVar1 & 0x400;
    }
    if ((uVar3 != 0) && (((uVar1 & 0x1b00) == 0x1100 || ((uVar1 & 0x1b00) == 0x1200))))
    goto LAB_00563602;
    if ((uVar1 & 0x4000) != 0) {
      if (((~DAT_0066689c & 2) == 0) || ((~DAT_0066689c & 8) == 0)) {
        uVar2 = FUN_00563ec3(local_48);
        FUN_005661b2(uVar2);
      }
      else {
        uVar2 = FUN_00563ec3(local_48);
        puVar4 = local_38;
        FUN_00565b2f(0x20);
        uVar2 = FUN_00565f5e(puVar4,uVar2);
        FUN_00565b52(uVar2);
        FUN_0056622a(local_40);
      }
    }
    if (local_c == 0) {
      uVar3 = uVar1 & 0x1000;
    }
    else {
      uVar3 = uVar1 & 0x400;
    }
    if ((uVar3 != 0) && ((uVar1 & 0x1800) == 0x1800)) {
      uVar2 = FUN_00562a98(local_48);
      FUN_00565b52(uVar2);
      puVar4 = local_38;
      uVar2 = 0x2c;
      puVar10 = local_40;
      puVar9 = local_30;
      FUN_00565ee0(local_28,0x7b);
      FUN_00565f5e(puVar9,puVar10);
      uVar2 = FUN_00565ee0(puVar4,uVar2);
      FUN_005660d5(uVar2);
      puVar4 = local_48;
      puVar11 = &DAT_0061e030;
      FUN_005657af(local_40,puVar4,&DAT_0061e030);
      uVar2 = FUN_00565f1f(puVar4,puVar11);
      FUN_005660d5(uVar2);
      if (((~DAT_0066689c & 2) == 0) || ((~DAT_0066689c & 0x10) == 0)) {
        uVar2 = FUN_00564030(local_48);
        FUN_005661b2(uVar2);
        goto LAB_00563885;
      }
      uVar2 = FUN_00564030(local_48);
      puVar4 = local_38;
      FUN_00565b2f(0x20);
      uVar2 = FUN_00565f5e(puVar4,uVar2);
      FUN_00565b52(uVar2);
      puVar4 = local_20;
      puVar10 = local_28;
      FUN_00565ee0(local_18,0x20);
      puVar4 = (undefined1 *)FUN_00565f5e(puVar10,puVar4);
      goto LAB_0056387c;
    }
    FUN_00565b25();
    FUN_00565b25();
    FUN_00565b25();
    uVar3 = local_c;
    if (local_c == 0) {
      uVar5 = uVar1 & 0x1000;
    }
    else {
      uVar5 = uVar1 & 0x400;
    }
    if (uVar5 != 0) {
      if ((local_c != 0) && ((uVar1 & 0x700) == 0x500)) {
        uVar2 = FUN_00562a98(local_50);
        FUN_00565b52(uVar2);
        FUN_0056622a(local_48);
      }
      uVar2 = FUN_00562a98(local_50);
      FUN_00565b52(uVar2);
      FUN_0056622a(local_48);
    }
    if ((uVar3 != 0) && ((uVar1 & 0x700) != 0x200)) {
      if (((byte)DAT_0066689c & 0x60) == 0x60) {
        uVar2 = FUN_00565779(local_50);
        FUN_005661b2(uVar2);
      }
      else {
        uVar2 = FUN_00565779(local_50);
        FUN_0056622a(uVar2);
      }
    }
    if (((~DAT_0066689c & 2) == 0) || ((~DAT_0066689c & 0x10) == 0)) {
      uVar2 = FUN_00564030(local_50);
      FUN_005661b2(uVar2);
    }
    else {
      puVar4 = local_20;
      puVar10 = local_50;
      FUN_00564030(local_48,puVar10,puVar4);
      uVar2 = FUN_00565f5e(puVar10,puVar4);
      FUN_0056622a(uVar2);
    }
    iVar6 = FUN_00565d9e();
    if (iVar6 == 0) {
      iVar6 = FUN_00565d9e();
      if ((iVar6 == 0) && ((DAT_0066689c & 0x1000) == 0)) {
        puVar4 = local_50;
        FUN_00565b2f(0x20);
        uVar2 = FUN_00565f5e(puVar4,param_2);
        FUN_00565b52(uVar2);
        FUN_005660d5(local_48);
      }
      else {
        FUN_0056622a(param_2);
      }
    }
    iVar6 = 0;
    FUN_00565b25();
    if (local_14 == 0) {
      iVar7 = FUN_00565a71(8,0);
      if (iVar7 != 0) {
        iVar6 = FUN_00565b25();
      }
      uVar2 = FUN_005640cc(local_58,iVar6);
      FUN_0056622a(uVar2);
LAB_005634b6:
      uVar3 = local_c;
      if (local_c == 0) {
        uVar5 = uVar1 & 0x1000;
      }
      else {
        uVar5 = uVar1 & 0x400;
      }
      if (uVar5 != 0) {
        if ((local_c == 0) || ((uVar1 & 0x700) != 0x500)) {
          FUN_00566069("`adjustor{");
        }
        else {
          puVar4 = local_30;
          puVar10 = local_58;
          FUN_00565bf4("`vtordisp{");
          uVar2 = FUN_00565f5e(puVar10,puVar4);
          FUN_00565b52(uVar2);
          uVar2 = FUN_00565ee0(local_18,0x2c);
          FUN_005660d5(uVar2);
        }
        uVar2 = FUN_00565f1f(local_58,&DAT_0061e030);
        FUN_005660d5(uVar2);
      }
      uVar2 = FUN_00564394(local_58);
      puVar4 = local_50;
      FUN_00565b2f(0x28);
      uVar2 = FUN_00565f5e(puVar4,uVar2);
      FUN_00565b52(uVar2);
      uVar2 = FUN_00565ee0(local_10,0x29);
      FUN_005660d5(uVar2);
      if ((uVar3 != 0) && ((uVar1 & 0x700) != 0x200)) {
        FUN_005660d5(local_28);
      }
      if ((~DAT_0066689c & 0x100) == 0) {
        uVar2 = FUN_00564516(local_58);
        FUN_005661b2(uVar2);
      }
      else {
        uVar2 = FUN_00564516(local_58);
        FUN_005660d5(uVar2);
      }
      if (((~DAT_0066689c & 4) != 0) && (iVar6 != 0)) {
        FUN_0056622a(local_20);
        puVar4 = local_40;
        goto LAB_0056387c;
      }
      goto LAB_00563885;
    }
    uVar2 = FUN_005640cc(local_58);
    puVar4 = local_50;
    FUN_00565bf4(&DAT_0063aea0);
    uVar2 = FUN_00565f5e(puVar4,uVar2);
    FUN_00565b52(uVar2);
    FUN_005660d5(local_48);
    if ((DAT_0066689c & 0x1000) == 0) goto LAB_005634b6;
  }
LAB_00563baf:
  puVar4 = local_20;
LAB_00563bb2:
  FUN_00565b52(puVar4);
  return param_1;
}


