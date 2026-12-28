
/* ==== FUN_005d7d70 @ 005d7d70 ==== 
 * signature: undefined FUN_005d7d70(void)
 * body: 005d7d70-005da045
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d7d70(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  float10 fVar8;
  char *local_224;
  char *local_220;
  int local_21c;
  double local_218;
  int local_20c;
  int local_208;
  char *local_204;
  char local_200 [508];
  
  local_224 = param_1;
  local_208 = 0;
  if (param_1 != &DAT_00659108) {
    DAT_00659108 = 0;
    _strncat(&DAT_00659108,param_1,0x100);
  }
  cVar2 = *local_224;
  if (cVar2 != '\0') {
    while (iVar3 = FUN_0055465b((int)cVar2), iVar3 == 0) {
      local_224 = local_224 + 1;
      cVar2 = *local_224;
      if (cVar2 == '\0') {
        return;
      }
    }
    cVar2 = *local_224;
    if (cVar2 != '\0') {
LAB_005d7e00:
      do {
        iVar3 = FUN_0055465b((int)cVar2);
        if (iVar3 != 0) {
          local_224 = local_224 + 1;
          cVar2 = *local_224;
          if (cVar2 != '\0') goto LAB_005d7e00;
        }
        if (*local_224 == '-') {
          local_224 = local_224 + 1;
        }
        if (*local_224 == '\0') break;
        pcVar6 = local_224 + 1;
        local_204 = local_224;
        switch(*local_224) {
        case 'A':
          local_224 = pcVar6;
          iVar3 = FUN_00554633((int)*pcVar6);
          pcVar6 = local_224;
          if ((iVar3 == 0) && (*local_224 != '.')) {
            if (*local_224 == '-') {
LAB_005d808a:
              fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
              if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                local_224 = local_224 + -1;
              }
              _DAT_00658ee0 = (double)-fVar8;
              FUN_005db4b0(s_Angle_premerge__0064af34,0,&DAT_00658ee0);
              DAT_00658f88 = 1;
              DAT_00658f48 = 1;
              pcVar6 = local_224;
            }
            else {
              FUN_00553791(DAT_0065969c,s_qhull_warning__no_maximum_cosine_0064af48);
              pcVar6 = local_224;
            }
          }
          else {
            if (*local_224 == '-') goto LAB_005d808a;
            fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
            if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
              local_224 = local_224 + -1;
            }
            _DAT_00658ee8 = (double)fVar8;
            FUN_005db4b0(s_Angle_postmerge_0064af24,0,&DAT_00658ee8);
            DAT_00658f84 = 1;
            DAT_00658f48 = 1;
            pcVar6 = local_224;
          }
          break;
        default:
          cVar2 = *local_224;
          local_224 = pcVar6;
          FUN_004238b0(s_qhull_warning__unknown_flag__c___00649e34,(int)cVar2,(int)cVar2);
          pcVar6 = local_224;
          break;
        case 'C':
          local_224 = pcVar6;
          iVar3 = FUN_00554633((int)*pcVar6);
          pcVar6 = local_224;
          if ((iVar3 == 0) && (*local_224 != '.')) {
            if (*local_224 == '-') {
LAB_005d816a:
              fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
              if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                local_224 = local_224 + -1;
              }
              _DAT_00658f50 = (double)-fVar8;
              FUN_005db4b0(s_Centrum_premerge__0064aec8,0,&DAT_00658f50);
              DAT_00658f88 = 1;
              DAT_00658f48 = 1;
              pcVar6 = local_224;
            }
            else {
              FUN_00553791(DAT_0065969c,s_qhull_warning__no_centrum_radius_0064aee0);
              pcVar6 = local_224;
            }
          }
          else {
            if (*local_224 == '-') goto LAB_005d816a;
            fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
            if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
              local_224 = local_224 + -1;
            }
            _DAT_00658f58 = (double)fVar8;
            FUN_005db4b0(s_Centrum_postmerge_0064aeb4,0,&DAT_00658f58);
            DAT_00658f84 = 1;
            DAT_00658f48 = 1;
            pcVar6 = local_224;
          }
          break;
        case 'E':
          if (*pcVar6 == '-') {
            local_224 = pcVar6;
            FUN_00553791(DAT_0065969c,s_qhull_warning__negative_maximum_r_0064ae68);
            pcVar6 = local_224;
          }
          else {
            local_224 = pcVar6;
            iVar3 = FUN_00554633((int)*pcVar6);
            pcVar6 = local_224;
            if (iVar3 == 0) {
              FUN_00553791(DAT_0065969c,s_qhull_warning__no_maximum_roundo_0064ae20);
              pcVar6 = local_224;
            }
            else {
              fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
              if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                local_224 = local_224 + -1;
              }
              _DAT_00659540 = (double)fVar8;
              FUN_005db4b0(s_Distance_roundoff_0064ae0c,0,&DAT_00659540);
              DAT_00659084 = 1;
              pcVar6 = local_224;
            }
          }
          break;
        case 'F':
          cVar2 = *pcVar6;
          while ((local_224 = pcVar6, pcVar6 = local_224, cVar2 != '\0' &&
                 (iVar3 = FUN_0055465b((int)cVar2), pcVar6 = local_224, iVar3 == 0))) {
            pcVar6 = local_224 + 1;
            switch(*local_224) {
            case 'A':
              local_224 = pcVar6;
              FUN_005db4b0(s_FArea_total_0064abd8,0,0);
              DAT_006590e4 = 1;
              break;
            default:
              FUN_004238b0(s_qhull_warning__unknown__F__outpu_0064aaa8,(int)*local_224);
              do {
                local_224 = local_224 + 1;
                pcVar6 = local_224;
                if (*local_224 == '\0') goto LAB_005d9999;
                iVar3 = FUN_0055465b((int)*local_224);
              } while (iVar3 == 0);
              break;
            case 'C':
              local_224 = pcVar6;
              FUN_005db4b0(s_FCentrums_0064abc0,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 4) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 4;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'D':
              local_224 = pcVar6;
              FUN_005db4b0(s_FD_cdd_out_0064aba8,0,0);
              DAT_00658ed8 = 1;
              break;
            case 'F':
              local_224 = pcVar6;
              FUN_005db4b0(s_FFacets_xridge_0064ab98,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 6) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 6;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'I':
              local_224 = pcVar6;
              FUN_005db4b0(&DAT_0064ab88,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 8) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 8;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'N':
              local_224 = pcVar6;
              FUN_005db4b0(s_FNeighbors_vertex_0064ab60,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 0x1a) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0x1a;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'O':
              if (DAT_00658fac == 0) {
                DAT_00658fac = 1;
                local_224 = pcVar6;
              }
              else {
                local_224 = pcVar6;
                FUN_005db4b0(s_FOptions_0064ab4c,0,0);
                iVar3 = 0;
                do {
                  if ((&DAT_00658fb8)[iVar3] == 0x11) break;
                  if ((&DAT_00658fb8)[iVar3] == 0) {
                    (&DAT_00658fb8)[iVar3] = 0x11;
                    break;
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 < 0x1c);
              }
              break;
            case 'P':
              local_224 = pcVar6;
              FUN_005db4b0(s_FPoint_nearest_0064ab28,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 0x13) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0x13;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'Q':
              local_224 = pcVar6;
              FUN_005db4b0(s_FQhull_0064ab20,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 0x15) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0x15;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'S':
              local_224 = pcVar6;
              FUN_005db4b0(s_FSize_0064ab0c,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 0x16) {
LAB_005d8a94:
                  DAT_006590e4 = 1;
                  goto LAB_005d8bba;
                }
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0x16;
                  goto LAB_005d8a94;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              DAT_006590e4 = 1;
              break;
            case 'V':
              local_224 = pcVar6;
              FUN_005db4b0(s_FVertex_average_0064aaf0,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 2) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 2;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'a':
              local_224 = pcVar6;
              FUN_005db4b0(s_Farea_0064abe4,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 1) {
LAB_005d863b:
                  DAT_006590e4 = 1;
                  goto LAB_005d8bba;
                }
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 1;
                  goto LAB_005d863b;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              DAT_006590e4 = 1;
              break;
            case 'c':
              local_224 = pcVar6;
              FUN_005db4b0(s_Fcoplanars_0064abcc,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 3) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 3;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'd':
              local_224 = pcVar6;
              FUN_005db4b0(s_Fd_cdd_in_0064abb4,0,0);
              _DAT_00658ed4 = 1;
              break;
            case 'i':
              local_224 = pcVar6;
              FUN_005db4b0(s_Finner_0064ab90,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 9) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 9;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'm':
              local_224 = pcVar6;
              FUN_005db4b0(s_Fmerges_0064ab80,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 0xf) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0xf;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'n':
              local_224 = pcVar6;
              FUN_005db4b0(s_Fneighbors_0064ab74,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 10) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 10;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'o':
              local_224 = pcVar6;
              FUN_005db4b0(s_Fouter_0064ab58,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 0xc) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0xc;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'p':
              local_224 = pcVar6;
              FUN_005db4b0(s_Fpoint_intersect_0064ab38,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 0x12) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0x12;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 's':
              local_224 = pcVar6;
              FUN_005db4b0(s_Fsummary_0064ab14,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 0x17) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0x17;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 't':
              local_224 = pcVar6;
              FUN_005db4b0(s_Ftriangles_0064ab00,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 0x18) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0x18;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'v':
              iVar3 = 0;
              do {
                local_224 = pcVar6;
                if ((&DAT_00658fb8)[iVar3] == 0x19) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0x19;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
              break;
            case 'x':
              local_224 = pcVar6;
              FUN_005db4b0(s_Fxtremes_0064aae4,0,0);
              iVar3 = 0;
              do {
                if ((&DAT_00658fb8)[iVar3] == 0x1b) break;
                if ((&DAT_00658fb8)[iVar3] == 0) {
                  (&DAT_00658fb8)[iVar3] = 0x1b;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x1c);
            }
LAB_005d8bba:
            cVar2 = *local_224;
            pcVar6 = local_224;
          }
          break;
        case 'G':
          local_208 = 1;
          iVar3 = 0;
          do {
            if ((&DAT_00658fb8)[iVar3] == 7) break;
            if ((&DAT_00658fb8)[iVar3] == 0) {
              (&DAT_00658fb8)[iVar3] = 7;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x1c);
          cVar2 = *pcVar6;
          while ((local_224 = pcVar6, pcVar6 = local_224, cVar2 != '\0' &&
                 (iVar3 = FUN_0055465b((int)cVar2), pcVar6 = local_224, iVar3 == 0))) {
            pcVar6 = local_224 + 1;
            switch(*local_224) {
            case 'D':
              local_224 = pcVar6;
              iVar3 = FUN_00554633((int)*pcVar6);
              if (iVar3 == 0) {
                FUN_004238b0(s_qhull_input_error__missing_dimen_0064aa00);
              }
              else {
                if (-1 < DAT_00658ef8) {
                  FUN_004238b0(s_qhull_warning__can_only_drop_one_0064a9b8,DAT_00658ef8);
                }
                pcVar6 = local_224;
                DAT_00658ef8 = FUN_00561d09(local_224,&local_224,10);
                if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                  local_224 = local_224 + -1;
                }
                FUN_005db4b0(s_GDrop_dim_0064a9ac,&DAT_00658ef8,0);
              }
              break;
            default:
              FUN_004238b0(s_qhull_warning__unknown__G__print_0064a970,(int)*local_224);
              do {
                local_224 = local_224 + 1;
                pcVar6 = local_224;
                if (*local_224 == '\0') goto LAB_005d9999;
                iVar3 = FUN_0055465b((int)*local_224);
              } while (iVar3 == 0);
              break;
            case 'a':
              local_224 = pcVar6;
              FUN_005db4b0(s_Gall_points_0064aa9c,0,0);
              DAT_00658f98 = 1;
              break;
            case 'c':
              local_224 = pcVar6;
              FUN_005db4b0(s_Gcentrums_0064aa90,0,0);
              DAT_00658f8c = 1;
              break;
            case 'h':
              local_224 = pcVar6;
              FUN_005db4b0(s_Gintersections_0064aa80,0,0);
              DAT_00658ef4 = 1;
              break;
            case 'i':
              local_224 = pcVar6;
              FUN_005db4b0(s_Ginner_0064aa78,0,0);
              DAT_00658fa0 = 1;
              break;
            case 'n':
              local_224 = pcVar6;
              FUN_005db4b0(s_Gno_planes_0064aa6c,0,0);
              DAT_00658fa8 = 1;
              break;
            case 'o':
              local_224 = pcVar6;
              FUN_005db4b0(s_Gouter_0064aa64,0,0);
              DAT_00658fb0 = 1;
              break;
            case 'p':
              local_224 = pcVar6;
              FUN_005db4b0(s_Gpoints_0064aa5c,0,0);
              DAT_00658f90 = 1;
              break;
            case 'r':
              local_224 = pcVar6;
              FUN_005db4b0(s_Gridges_0064aa54,0,0);
              DAT_00659028 = 1;
              break;
            case 't':
              local_224 = pcVar6;
              FUN_005db4b0(s_Gtransparent_0064aa44,0,0);
              DAT_00659038 = 1;
              break;
            case 'v':
              local_224 = pcVar6;
              FUN_005db4b0(s_Gvertices_0064aa38,0,0);
              DAT_0065902c = 1;
            }
            cVar2 = *local_224;
            pcVar6 = local_224;
          }
          break;
        case 'H':
          DAT_00658f14 = 1;
          local_224 = pcVar6;
          FUN_00606bd1(pcVar6,&local_220);
          if ((pcVar6 < local_220) && (local_220[-1] == ' ')) {
            local_220 = local_220 + -1;
          }
          if (local_224 < local_220) {
            do {
              if ((*local_220 != '\0') && (iVar3 = FUN_0055465b((int)*local_220), iVar3 == 0)) {
                if (*local_220 == ',') {
                  local_220 = local_220 + 1;
                }
                else {
                  FUN_004238b0(s_qhull_warning__origin_for_Halfsp_0064adc0);
                }
              }
              pcVar5 = local_220;
              local_224 = local_220;
              FUN_00606bd1(local_220,&local_220);
              if ((pcVar5 < local_220) && (local_220[-1] == ' ')) {
                local_220 = local_220 + -1;
              }
            } while (local_224 < local_220);
          }
          if (pcVar6 < local_220) {
            DAT_006590dc = (char *)FUN_004235f0(local_220 + (1 - (int)pcVar6),1);
            if (DAT_006590dc == (char *)0x0) {
              FUN_00553791(DAT_0065969c,s_qhull_error__insufficient_memory_0064ad8c);
              FUN_005dbda0(4,0,0);
            }
            _strncpy(DAT_006590dc,pcVar6,(int)local_220 - (int)pcVar6);
            FUN_005db4b0(s_Halfspace_about_0064ad7c,0,0);
            FUN_005db4b0(DAT_006590dc,0,0);
            pcVar6 = local_224;
          }
          else {
            FUN_005db4b0(s_Halfspace_0064ad70,0,0);
            pcVar6 = local_224;
          }
          break;
        case 'P':
          cVar2 = *pcVar6;
          if (cVar2 != '\0') {
            while (local_224 = pcVar6, iVar3 = FUN_0055465b((int)cVar2), pcVar6 = local_224,
                  iVar3 == 0) {
              pcVar6 = local_224 + 1;
              switch(*local_224) {
              case 'A':
                local_224 = pcVar6;
                iVar3 = FUN_00554633((int)*pcVar6);
                pcVar6 = local_224;
                if (iVar3 == 0) {
                  FUN_004238b0(s_qhull_input_error__missing_facet_0064a8b0);
                }
                else {
                  DAT_00658f1c = FUN_00561d09(local_224,&local_224,10);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  FUN_005db4b0(s_PArea_keep_0064a8a4,&DAT_00658f1c,0);
                  DAT_006590e4 = 1;
                }
                break;
              default:
                FUN_004238b0(s_qhull_warning__unknown__P__print_0064a7d4,(int)*local_224);
                do {
                  local_224 = local_224 + 1;
                  pcVar6 = local_224;
                  if (*local_224 == '\0') goto LAB_005d9999;
                  iVar3 = FUN_0055465b((int)*local_224);
                } while (iVar3 == 0);
                break;
              case 'D':
              case 'd':
                cVar2 = *local_224;
                local_224 = pcVar6;
                local_21c = FUN_00561d09(pcVar6,&local_224,10);
                if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                  local_224 = local_224 + -1;
                }
                local_218 = 0.0;
                if (*local_224 == ':') {
                  pcVar6 = local_224 + 1;
                  local_224 = pcVar6;
                  fVar8 = (float10)FUN_00606bd1(pcVar6,&local_224);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  local_218 = (double)fVar8;
                }
                if (cVar2 == 'd') {
                  FUN_005db4b0(s_Pdrop_facets_dim_less_0064a958,&local_21c,&local_218);
                }
                else {
                  FUN_005db4b0(s_PDrop_facets_dim_more_0064a940,&local_21c,&local_218);
                }
                break;
              case 'F':
                local_224 = pcVar6;
                iVar3 = FUN_00554633((int)*pcVar6);
                pcVar6 = local_224;
                if (iVar3 == 0) {
                  FUN_004238b0(s_qhull_input_error__missing_facet_0064a86c);
                }
                else {
                  fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  _DAT_00658f30 = (double)fVar8;
                  FUN_005db4b0(s_PFacet_area_keep_0064a858,0,&DAT_00658f30);
                  DAT_006590e4 = 1;
                }
                break;
              case 'G':
                local_224 = pcVar6;
                FUN_005db4b0(s_PGood_facet_neighbors_0064a918,0,0);
                DAT_00658fa4 = 1;
                break;
              case 'M':
                local_224 = pcVar6;
                iVar3 = FUN_00554633((int)*pcVar6);
                pcVar6 = local_224;
                if (iVar3 == 0) {
                  FUN_004238b0(s_qhull_input_error__missing_merge_0064a81c);
                }
                else {
                  DAT_00658f28 = FUN_00561d09(local_224,&local_224,10);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  FUN_005db4b0(s_PMerge_keep_0064a810,&DAT_00658f28,0);
                }
                break;
              case 'g':
                local_224 = pcVar6;
                FUN_005db4b0(s_Pgood_facets_0064a930,0,0);
                DAT_00658f9c = 1;
                break;
              case 'o':
                local_224 = pcVar6;
                FUN_005db4b0(s_Poutput_forced_0064a908,0,0);
                DAT_00658efc = 1;
                break;
              case 'p':
                local_224 = pcVar6;
                FUN_005db4b0(s_Pprecision_ignore_0064a8f4,0,0);
                DAT_00658fb4 = 0;
              }
              cVar2 = *local_224;
              pcVar6 = local_224;
              if (cVar2 == '\0') break;
            }
          }
          break;
        case 'Q':
          cVar2 = *pcVar6;
          iVar3 = -1;
          while ((local_224 = pcVar6, pcVar6 = local_224, cVar2 != '\0' &&
                 (iVar4 = FUN_0055465b((int)cVar2), pcVar6 = local_224, iVar4 == 0))) {
            pcVar6 = local_224 + 1;
            switch(*local_224) {
            case '0':
              local_224 = pcVar6;
              FUN_005db4b0(s_Q0_no_premerge_0064a67c,0,0);
              DAT_00658f74 = 1;
              break;
            case '1':
              local_224 = pcVar6;
              FUN_005db4b0(s_Q1_no_angle_sort_0064a668,0,0);
              DAT_00658eb4 = 0;
              goto LAB_005d95dc;
            case '2':
              local_224 = pcVar6;
              FUN_005db4b0(s_Q2_no_merge_independent_0064a650,0,0);
              DAT_00658f44 = 0;
              goto LAB_005d95dc;
            case '3':
              local_224 = pcVar6;
              FUN_005db4b0(s_Q3_no_merge_vertices_0064a638,0,0);
              DAT_00658f60 = 0;
LAB_005d95dc:
              iVar4 = FUN_00554633((int)*local_224);
              if (iVar4 != 0) {
                cVar2 = *local_224;
                local_224 = local_224 + 1;
                FUN_004238b0(s_qhull_warning__can_not_follow__1_0064a5e8,(int)cVar2);
              }
              break;
            case '4':
              local_224 = pcVar6;
              FUN_005db4b0(s_Q4_avoid_old_into_DM_New_0064a5cc,0,0);
              DAT_00658ecc = 1;
              break;
            case '5':
              local_224 = pcVar6;
              FUN_005db4b0(s_Q5_no_check_outer_0064a5b8,0,0);
              DAT_00659088 = 1;
              break;
            case '6':
              local_224 = pcVar6;
              FUN_005db4b0(s_Q6_no_concave_merge_0064a5a4,0,0);
              DAT_0065908c = 1;
              break;
            case '7':
              local_224 = pcVar6;
              FUN_005db4b0(s_Q7_no_breadth_first_0064a590,0,0);
              DAT_006590c4 = 1;
              break;
            case '8':
              local_224 = pcVar6;
              FUN_005db4b0(s_Q8_no_near_inside_0064a57c,0,0);
              DAT_00658f70 = 1;
              break;
            case '9':
              local_224 = pcVar6;
              FUN_005db4b0(s_Q9_pick_furthest_0064a568,0,0);
              DAT_00658f80 = 1;
              break;
            default:
              FUN_004238b0(s_qhull_warning__unknown__Q__qhull_0064a348,(int)*local_224);
              do {
                local_224 = local_224 + 1;
                pcVar6 = local_224;
                if (*local_224 == '\0') goto LAB_005d9999;
                iVar4 = FUN_0055465b((int)*local_224);
              } while (iVar4 == 0);
              break;
            case 'B':
            case 'b':
              cVar2 = *local_224;
              if (cVar2 == 'b') {
                if (*pcVar6 == 'B') {
                  local_224 = local_224 + 2;
                  local_218 = 0.5;
                  DAT_0065907c = 1;
                  FUN_005db4b0(s_QbBound_unit_box_0064a7c0,0,&local_218);
                }
                else {
                  if (*pcVar6 != 'b') goto LAB_005d91de;
                  local_224 = local_224 + 2;
                  DAT_00659080 = 1;
                  FUN_005db4b0(s_Qbbound_last_0064a7b0,0,0);
                }
              }
              else {
LAB_005d91de:
                local_224 = pcVar6;
                local_20c = FUN_00561d09(pcVar6,&local_224,10);
                if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                  local_224 = local_224 + -1;
                }
                local_218 = 0.0;
                if (*local_224 == ':') {
                  pcVar6 = local_224 + 1;
                  local_224 = pcVar6;
                  fVar8 = (float10)FUN_00606bd1(pcVar6,&local_224);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  local_218 = (double)fVar8;
                  if (fVar8 == (float10)0.0) {
                    cVar1 = *local_224;
                    local_220 = local_224;
                    while ((cVar1 != '\0' && (iVar4 = FUN_0055465b((int)*local_220), iVar4 == 0))) {
                      cVar1 = *local_220;
                      local_220 = local_220 + 1;
                      iVar4 = FUN_00553961((int)cVar1);
                      pcVar6 = local_220;
                      if (iVar4 == 0x42) {
                        iVar4 = FUN_00561d09(local_220,&local_220,10);
                        if ((pcVar6 < local_220) && (local_220[-1] == ' ')) {
                          local_220 = local_220 + -1;
                        }
                        if ((local_20c == iVar4) &&
                           (cVar1 = *local_220, pcVar6 = local_220 + 1, local_220 = pcVar6,
                           cVar1 == ':')) {
                          fVar8 = (float10)FUN_00606bd1(pcVar6,&local_220);
                          if ((pcVar6 < local_220) && (local_220[-1] == ' ')) {
                            local_220 = local_220 + -1;
                          }
                          if (fVar8 == (float10)0.0) {
                            DAT_00659040 = DAT_00659040 + 1;
                            if (1 < DAT_00658f18) {
                              FUN_00553791(DAT_0065969c,s_qh_initflags__project_dimension___0064a78c
                                           ,local_20c);
                            }
                            FUN_005db4b0(s_Qb_project_dim_0064a77c,&local_20c,0);
                            iVar3 = local_20c;
                            goto LAB_005d9986;
                          }
                        }
                      }
                      cVar1 = *local_220;
                    }
                  }
                }
                if ((iVar3 == local_20c) && (local_218 == 0.0)) {
                  iVar3 = -1;
                }
                else {
                  DAT_0065907c = 1;
                  if (cVar2 == 'b') {
                    if (local_218 == 0.0) {
                      local_218 = -0.5;
                    }
                    FUN_005db4b0(s_Qbound_dim_low_0064a76c,&local_20c,&local_218);
                  }
                  else {
                    if (local_218 == 0.0) {
                      local_218 = 0.5;
                    }
                    FUN_005db4b0(s_QBound_dim_high_0064a75c,&local_20c,&local_218);
                  }
                }
              }
              break;
            case 'G':
              local_224 = pcVar6;
              local_21c = FUN_00561d09(pcVar6,&local_220,10);
              if ((pcVar6 < local_220) && (local_220[-1] == ' ')) {
                local_220 = local_220 + -1;
              }
              if (DAT_00658f00 == 0) {
                if (local_224 == local_220) {
                  FUN_004238b0(s_qhull_warning__missing_good_poin_0064a4d8);
                  local_224 = local_220;
                }
                else {
                  if ((local_21c < 0) || (*local_224 == '-')) {
                    DAT_00658f00 = local_21c + -1;
                    pcVar6 = s_QGood_if_dont_see_point_0064a4ac;
                  }
                  else {
                    DAT_00658f00 = local_21c + 1;
                    pcVar6 = s_QGood_if_see_point_0064a4c4;
                  }
                  FUN_005db4b0(pcVar6,&local_21c,0);
                  local_224 = local_220;
                }
              }
              else {
                FUN_004238b0(s_qhull_warning__good_point_alread_0064a520);
                local_224 = local_220;
              }
              break;
            case 'J':
              local_224 = pcVar6;
              iVar4 = FUN_00554633((int)*pcVar6);
              pcVar6 = local_224;
              if ((iVar4 == 0) && (*local_224 != '-')) {
                _DAT_00659718 = 0.0;
              }
              else {
                fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
                if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                  local_224 = local_224 + -1;
                }
                _DAT_00659718 = (double)fVar8;
                FUN_005db4b0(s_QJoggle_0064a4a4,0,&DAT_00659718);
              }
              break;
            case 'R':
              local_224 = pcVar6;
              iVar4 = FUN_00554633((int)*pcVar6);
              pcVar6 = local_224;
              if ((iVar4 == 0) && (*local_224 != '-')) {
                FUN_004238b0(s_qhull_warning__missing_random_se_0064a464);
              }
              else {
                DAT_00659078 = FUN_00561d09(local_224,&local_224,10);
                if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                  local_224 = local_224 + -1;
                }
                local_21c = DAT_00659078;
                if (DAT_00659078 < 1) {
                  if (DAT_00659078 < -1) {
                    FUN_005db4b0(s_QRandom_seed_0064a448,&local_21c,0);
                  }
                }
                else {
                  FUN_005db4b0(s_QRotate_id_0064a458,&local_21c,0);
                }
              }
              break;
            case 'V':
              local_224 = pcVar6;
              local_21c = FUN_00561d09(pcVar6,&local_220,10);
              if ((pcVar6 < local_220) && (local_220[-1] == ' ')) {
                local_220 = local_220 + -1;
              }
              if (DAT_00658f0c == 0) {
                if (local_224 == local_220) {
                  FUN_004238b0(s_qhull_warning__no_good_point_id_g_0064a3b8);
                  local_224 = local_220;
                }
                else if (local_21c < 0) {
                  DAT_00658f0c = local_21c + -1;
                  FUN_005db4b0(s_QV_good_facets_not_point_0064a39c,&local_21c,0);
                  local_224 = local_220;
                }
                else {
                  FUN_005db4b0(s_QV_good_facets_point_0064a384,&local_21c,0);
                  DAT_00658f0c = local_21c + 1;
                  local_224 = local_220;
                }
              }
              else {
                FUN_004238b0(s_qhull_warning__good_vertex_alrea_0064a400);
                local_224 = local_220;
              }
              break;
            case 'c':
              local_224 = pcVar6;
              FUN_005db4b0(s_Qcoplanar_keep_0064a74c,0,0);
              DAT_00658f20 = 1;
              break;
            case 'f':
              local_224 = pcVar6;
              FUN_005db4b0(s_Qfurthest_outside_0064a738,0,0);
              DAT_00658ed0 = 1;
              break;
            case 'g':
              local_224 = pcVar6;
              FUN_005db4b0(s_Qgood_facets_only_0064a724,0,0);
              DAT_00658f78 = 1;
              break;
            case 'i':
              local_224 = pcVar6;
              FUN_005db4b0(s_Qinterior_keep_0064a714,0,0);
              DAT_00658f24 = 1;
              break;
            case 'm':
              local_224 = pcVar6;
              FUN_005db4b0(s_Qmax_outside_only_0064a700,0,0);
              DAT_00658f7c = 1;
              break;
            case 'r':
              local_224 = pcVar6;
              FUN_005db4b0(s_Qrandom_outside_0064a6f0,0,0);
              DAT_00659068 = 1;
              break;
            case 's':
              local_224 = pcVar6;
              FUN_005db4b0(s_Qsearch_initial_simplex_0064a6d8,0,0);
              DAT_00658eb0 = 1;
              break;
            case 'u':
              local_224 = pcVar6;
              FUN_005db4b0(s_QupperDelaunay_0064a6c8,0,0);
              DAT_006590bc = 1;
              break;
            case 'v':
              local_224 = pcVar6;
              FUN_005db4b0(s_Qvertex_neighbors_convex_0064a6ac,0,0);
              DAT_0065909c = 1;
              break;
            case 'x':
              local_224 = pcVar6;
              FUN_005db4b0(s_Qxact_merge_0064a6a0,0,0);
              DAT_00658f40 = 1;
              DAT_00658f48 = 1;
              break;
            case 'z':
              local_224 = pcVar6;
              FUN_005db4b0(s_Qz_infinity_point_0064a68c,0,0);
              DAT_00658ec8 = 1;
            }
LAB_005d9986:
            cVar2 = *local_224;
            pcVar6 = local_224;
          }
          break;
        case 'R':
          local_224 = pcVar6;
          iVar3 = FUN_00554633((int)*pcVar6);
          pcVar6 = local_224;
          if (iVar3 == 0) {
            FUN_00553791(DAT_0065969c,s_qhull_warning__missing_random_pe_0064ad28);
            pcVar6 = local_224;
          }
          else {
            fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
            if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
              local_224 = local_224 + -1;
            }
            _DAT_00659050 = (double)fVar8;
            FUN_005db4b0(s_Random_perturb_0064ad14,0,&DAT_00659050);
            DAT_00659048 = 1;
            pcVar6 = local_224;
          }
          break;
        case 'T':
          cVar2 = *pcVar6;
          while ((local_224 = pcVar6, pcVar6 = local_224, cVar2 != '\0' &&
                 (iVar3 = FUN_0055465b((int)cVar2), pcVar6 = local_224, iVar3 == 0))) {
            iVar3 = FUN_00554633((int)*local_224);
            pcVar6 = local_224;
            if ((iVar3 == 0) && (*local_224 != '-')) {
              pcVar6 = local_224 + 1;
              switch(*local_224) {
              case 'C':
                local_224 = pcVar6;
                iVar3 = FUN_00554633((int)*pcVar6);
                pcVar6 = local_224;
                if (iVar3 == 0) {
                  FUN_004238b0(s_qhull_warning__missing_point_id_f_0064a230);
                }
                else {
                  local_21c = FUN_00561d09(local_224,&local_224,10);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  FUN_005db4b0(s_TCone_stop_0064a224,&local_21c,0);
                  DAT_00659094 = local_21c + 1;
                }
                break;
              default:
                FUN_004238b0(s_qhull_warning__unknown__T__trace_00649e5c,(int)*local_224);
                do {
                  local_224 = local_224 + 1;
                  pcVar6 = local_224;
                  if (*local_224 == '\0') goto LAB_005d9999;
                  iVar3 = FUN_0055465b((int)*local_224);
                } while (iVar3 == 0);
                break;
              case 'F':
                local_224 = pcVar6;
                iVar3 = FUN_00554633((int)*pcVar6);
                pcVar6 = local_224;
                if (iVar3 == 0) {
                  FUN_004238b0(s_qhull_warning__missing_frequency_0064a1d8);
                }
                else {
                  DAT_0065906c = FUN_00561d09(local_224,&local_224,10);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  FUN_005db4b0(s_TFacet_log_0064a1cc,&DAT_0065906c,0);
                  DAT_00659070 = DAT_0065906c / 2;
                }
                break;
              case 'M':
                local_224 = pcVar6;
                iVar3 = FUN_00554633((int)*pcVar6);
                pcVar6 = local_224;
                if (iVar3 == 0) {
                  FUN_004238b0(s_qhull_warning__missing_merge_id_f_00649fc8);
                }
                else {
                  DAT_006590b8 = FUN_00561d09(local_224,&local_224,10);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  FUN_005db4b0(s_Trace_merge_00649fb8,&DAT_006590b8,0);
                }
                break;
              case 'O':
                if (((*pcVar6 == ' ') && (pcVar5 = local_224 + 2, *pcVar5 != '\"')) &&
                   (local_224 = pcVar6, iVar3 = FUN_0055465b((int)*pcVar5), pcVar6 = local_224,
                   iVar3 == 0)) {
                  pcVar5 = local_224 + 1;
                  bVar7 = *pcVar5 == '\'';
                  pcVar6 = local_200;
                  if (bVar7) {
                    pcVar5 = local_224 + 2;
                  }
                  local_224 = pcVar5;
                  if (*pcVar5 != '\0') {
                    iVar3 = 0;
                    do {
                      if (0x1f1 < iVar3) {
                        FUN_004238b0(s_qhull_error__filename_for__TO__t_0064a1a0);
                        FUN_005dbda0(1,0,0);
                      }
                      if (bVar7) {
                        if (*local_224 == '\'') {
                          local_224 = local_224 + 1;
                          bVar7 = false;
                          break;
                        }
                      }
                      else {
                        iVar4 = FUN_0055465b((int)*local_224);
                        if (iVar4 != 0) break;
                      }
                      *pcVar6 = *local_224;
                      pcVar6 = pcVar6 + 1;
                      iVar3 = iVar3 + 1;
                      local_224 = local_224 + 1;
                    } while (*local_224 != '\0');
                  }
                  *pcVar6 = '\0';
                  if (bVar7) {
                    FUN_004238b0(s_qhull_error__missing_end_quote_f_0064a158);
                  }
                  else {
                    iVar3 = FUN_00606b9d(local_200,&DAT_00631f00,0);
                    if (iVar3 == 0) {
                      FUN_004238b0(s_qhull_error__could_not_open_file_0064a130,local_200);
                      FUN_005dbda0(1,0,0);
                    }
                    else {
                      FUN_005db4b0(s_TOutput_file_0064a120,0,0);
                      FUN_005db4b0(local_200,0,0);
                    }
                  }
                }
                else {
                  local_224 = pcVar6 + 1;
                  FUN_004238b0(s_qhull_warning__option__TO__misty_0064a060);
                }
                break;
              case 'P':
                local_224 = pcVar6;
                iVar3 = FUN_00554633((int)*pcVar6);
                pcVar6 = local_224;
                if (iVar3 == 0) {
                  FUN_004238b0(s_qhull_warning__missing_point_id_f_0064a018);
                }
                else {
                  DAT_006590a8 = FUN_00561d09(local_224,&local_224,10);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  FUN_005db4b0(s_Trace_point_0064a00c,&DAT_006590a8,0);
                }
                break;
              case 'R':
                local_224 = pcVar6;
                iVar3 = FUN_00554633((int)*pcVar6);
                pcVar6 = local_224;
                if (iVar3 == 0) {
                  FUN_004238b0(s_qhull_warning__missing_rerun_cou_00649f70);
                }
                else {
                  DAT_00659074 = FUN_00561d09(local_224,&local_224,10);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  FUN_005db4b0(s_TRerun_00649f64,&DAT_00659074,0);
                }
                break;
              case 'V':
                local_224 = pcVar6;
                local_21c = FUN_00561d09(pcVar6,&local_220,10);
                if ((pcVar6 < local_220) && (local_220[-1] == ' ')) {
                  local_220 = local_220 + -1;
                }
                if (local_224 == local_220) {
                  FUN_004238b0(s_qhull_warning__missing_furthest_p_00649f18);
                  local_224 = local_220;
                }
                else {
                  if (local_21c < 0) {
                    DAT_00659098 = local_21c + -1;
                    pcVar6 = s_TV_stop_before_point_00649f00;
                  }
                  else {
                    DAT_00659098 = local_21c + 1;
                    pcVar6 = s_TV_stop_after_point_00649eec;
                  }
                  FUN_005db4b0(pcVar6,&local_21c,0);
                  local_224 = local_220;
                }
                break;
              case 'W':
                local_224 = pcVar6;
                iVar3 = FUN_00554633((int)*pcVar6);
                pcVar6 = local_224;
                if (iVar3 == 0) {
                  FUN_004238b0(s_qhull_warning__missing_max_width_00649ea8);
                }
                else {
                  fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
                  if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                    local_224 = local_224 + -1;
                  }
                  _DAT_006590b0 = (double)fVar8;
                  FUN_005db4b0(s_TWide_trace_00649e98,0,&DAT_006590b0);
                }
                break;
              case 'c':
                local_224 = pcVar6;
                FUN_005db4b0(s_Tcheck_frequently_0064a2e4,0,0);
                DAT_00658edc = 1;
                break;
              case 's':
                local_224 = pcVar6;
                FUN_005db4b0(s_Tstatistics_0064a2d8,0,0);
                DAT_00659030 = 1;
                break;
              case 'v':
                local_224 = pcVar6;
                FUN_005db4b0(s_Tverify_0064a2d0,0,0);
                DAT_006590c0 = 1;
                break;
              case 'z':
                if (DAT_00659698 == 0) {
                  local_224 = pcVar6;
                  FUN_004238b0(s_qhull_warning__output_file_undef_0064a288);
                }
                else {
                  local_224 = pcVar6;
                  FUN_005db4b0(s_Tz_stdout_0064a27c,0,0);
                  DAT_0065969c = DAT_00659698;
                  DAT_00659834 = DAT_00659698;
                }
              }
            }
            else {
              DAT_00658f18 = FUN_00561d09(local_224,&local_224,10);
              if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                local_224 = local_224 + -1;
              }
            }
            cVar2 = *local_224;
            pcVar6 = local_224;
          }
          break;
        case 'U':
          local_224 = pcVar6;
          iVar3 = FUN_00554633((int)*pcVar6);
          pcVar6 = local_224;
          if ((iVar3 == 0) && (*local_224 != '-')) {
            FUN_00553791(DAT_0065969c,s_qhull_warning__missing_coplanar_d_0064ac88);
            pcVar6 = local_224;
          }
          else {
            fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
            if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
              local_224 = local_224 + -1;
            }
            _DAT_00658f38 = (double)fVar8;
            FUN_005db4b0(s_U_coplanar_0064ac7c,0,&DAT_00658f38);
            pcVar6 = local_224;
          }
          break;
        case 'V':
          local_224 = pcVar6;
          iVar3 = FUN_00554633((int)*pcVar6);
          pcVar6 = local_224;
          if ((iVar3 == 0) && (*local_224 != '-')) {
            FUN_00553791(DAT_0065969c,s_qhull_warning__missing_visible_d_0064acd0);
            pcVar6 = local_224;
          }
          else {
            fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
            if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
              local_224 = local_224 + -1;
            }
            _DAT_00658f68 = (double)fVar8;
            FUN_005db4b0(s_Visible_0062fe30,0,&DAT_00658f68);
            pcVar6 = local_224;
          }
          break;
        case 'W':
          if (*pcVar6 == '-') {
            local_224 = pcVar6;
            FUN_00553791(DAT_0065969c,s_qhull_warning__negative_outside_w_0064ac38);
            pcVar6 = local_224;
          }
          else {
            local_224 = pcVar6;
            iVar3 = FUN_00554633((int)*pcVar6);
            pcVar6 = local_224;
            if (iVar3 == 0) {
              FUN_00553791(DAT_0065969c,s_qhull_warning__missing_outside_w_0064abf8);
              pcVar6 = local_224;
            }
            else {
              fVar8 = (float10)FUN_00606bd1(local_224,&local_224);
              if ((pcVar6 < local_224) && (local_224[-1] == ' ')) {
                local_224 = local_224 + -1;
              }
              _DAT_00658ec0 = (double)fVar8;
              FUN_005db4b0(s_W_outside_0064abec,0,&DAT_00658ec0);
              DAT_00658eb8 = 1;
              pcVar6 = local_224;
            }
          }
          break;
        case 'd':
          local_224 = pcVar6;
          FUN_005db4b0(s_delaunay_0064afdc,0,0);
          DAT_00658ef0 = 1;
          pcVar6 = local_224;
          break;
        case 'f':
          local_224 = pcVar6;
          FUN_005db4b0(s_facets_0064afd4,0,0);
          iVar3 = 0;
          do {
            pcVar6 = local_224;
            if ((&DAT_00658fb8)[iVar3] == 5) break;
            if ((&DAT_00658fb8)[iVar3] == 0) {
              (&DAT_00658fb8)[iVar3] = 5;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x1c);
          break;
        case 'i':
          local_224 = pcVar6;
          FUN_005db4b0(s_incidence_0064afc8,0,0);
          iVar3 = 0;
          do {
            pcVar6 = local_224;
            if ((&DAT_00658fb8)[iVar3] == 0xd) break;
            if ((&DAT_00658fb8)[iVar3] == 0) {
              (&DAT_00658fb8)[iVar3] = 0xd;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x1c);
          break;
        case 'm':
          local_224 = pcVar6;
          FUN_005db4b0(s_mathematica_0064afbc,0,0);
          iVar3 = 0;
          do {
            pcVar6 = local_224;
            if ((&DAT_00658fb8)[iVar3] == 0xe) break;
            if ((&DAT_00658fb8)[iVar3] == 0) {
              (&DAT_00658fb8)[iVar3] = 0xe;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x1c);
          break;
        case 'n':
          local_224 = pcVar6;
          FUN_005db4b0(s_normals_0064afb4,0,0);
          iVar3 = 0;
          do {
            pcVar6 = local_224;
            if ((&DAT_00658fb8)[iVar3] == 0xb) break;
            if ((&DAT_00658fb8)[iVar3] == 0) {
              (&DAT_00658fb8)[iVar3] = 0xb;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x1c);
          break;
        case 'o':
          local_224 = pcVar6;
          FUN_005db4b0(s_offFile_0064afac,0,0);
          iVar3 = 0;
          do {
            pcVar6 = local_224;
            if ((&DAT_00658fb8)[iVar3] == 0x10) break;
            if ((&DAT_00658fb8)[iVar3] == 0) {
              (&DAT_00658fb8)[iVar3] = 0x10;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x1c);
          break;
        case 'p':
          local_224 = pcVar6;
          FUN_005db4b0(s_points_0064afa4,0,0);
          iVar3 = 0;
          do {
            pcVar6 = local_224;
            if ((&DAT_00658fb8)[iVar3] == 0x14) break;
            if ((&DAT_00658fb8)[iVar3] == 0) {
              (&DAT_00658fb8)[iVar3] = 0x14;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x1c);
          break;
        case 's':
          local_224 = pcVar6;
          FUN_005db4b0(s_summary_0064af9c,0,0);
          DAT_00659034 = 1;
          pcVar6 = local_224;
          break;
        case 'v':
          local_224 = pcVar6;
          FUN_005db4b0(s_voronoi_0064af94,0,0);
          DAT_006590c8 = 1;
          DAT_00658ef0 = 1;
          pcVar6 = local_224;
        }
LAB_005d9999:
        local_224 = pcVar6;
        pcVar6 = local_204;
        if (local_224 + -1 == local_204) {
          if (*local_224 == '\0') break;
          iVar3 = FUN_0055465b((int)*local_224);
          if (iVar3 == 0) {
            FUN_004238b0(s_qhull_warning__missing_space_aft_0064a2f8,(int)*pcVar6,(int)*pcVar6);
            cVar2 = *local_224;
            while( true ) {
              if (cVar2 == '\0') goto LAB_005da018;
              iVar3 = FUN_0055465b((int)cVar2);
              if (iVar3 != 0) break;
              local_224 = local_224 + 1;
              cVar2 = *local_224;
            }
          }
        }
        cVar2 = *local_224;
      } while (cVar2 != '\0');
LAB_005da018:
      if (((local_208 != 0) && (DAT_00658efc == 0)) && (DAT_00658fbc != 0)) {
        FUN_004238b0(s_qhull_warning__additional_output_00649de8);
      }
    }
  }
  return;
}


